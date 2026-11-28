/*
 * XREFs of DoJump @ 0x180128163
 * Callers:
 *     __guard_ss_verify_failure_rcx @ 0x18012816A (__guard_ss_verify_failure_rcx.c)
 *     __guard_ss_verify_failure_rdx @ 0x180128170 (__guard_ss_verify_failure_rdx.c)
 *     __guard_ss_verify_failure_r8 @ 0x180128176 (__guard_ss_verify_failure_r8.c)
 *     __guard_ss_verify_failure_r9 @ 0x18012817C (__guard_ss_verify_failure_r9.c)
 *     __guard_ss_verify_failure_r10 @ 0x180128182 (__guard_ss_verify_failure_r10.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __noreturn DoJump()
{
  ((void (__fastcall __noreturn *)())_guard_ss_verify_failure_fptr)();
}
