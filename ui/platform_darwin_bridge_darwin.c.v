// C bridge for the macOS-only helpers declared in platform_darwin.v.
// Keeping the #insert and C declarations in a .c.v file guarantees the
// generated C includes the header in every backend configuration.
module ui2

#flag darwin -framework AppKit
#insert "@VMODROOT/ui/platform_darwin.h"

fn C.ui2_platform_perform_feedback(performer voidptr, pattern i64, performance_time i64)
fn C.ui2_platform_open_url(workspace voidptr, url voidptr) bool
