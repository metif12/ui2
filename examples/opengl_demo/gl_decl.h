#ifndef UI2_EXAMPLE_GL_DECL_H
#define UI2_EXAMPLE_GL_DECL_H

// macOS runners no longer ship GL/gl.h. The example only needs these few
// entry points; declaring them here keeps it buildable without the SDK header.
extern void glGenTextures(int n, unsigned int *textures);
extern void glDeleteTextures(int n, const unsigned int *textures);
extern void glBindTexture(unsigned int target, unsigned int texture);
extern void glTexImage2D(unsigned int target, int level, int internal_format,
	int width, int height, int border, unsigned int format, unsigned int type,
	const void *pixels);
extern void glTexParameteri(unsigned int target, unsigned int pname, int param);
extern void glGenFramebuffers(int n, unsigned int *framebuffers);
extern void glDeleteFramebuffers(int n, const unsigned int *framebuffers);
extern void glBindFramebuffer(unsigned int target, unsigned int framebuffer);
extern void glFramebufferTexture2D(unsigned int target, unsigned int attachment,
	unsigned int textarget, unsigned int texture, int level);
extern void glClearColor(float r, float g, float b, float a);
extern void glClear(unsigned int mask);

#endif
