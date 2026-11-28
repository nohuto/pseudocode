/*
 * XREFs of _Init_thread_notify @ 0x180103FE0
 * Callers:
 *     _Init_thread_footer @ 0x180103F18 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( !hHandle )
    return ((__int64 (__fastcall *)(void *))__ROR8__(qword_1805F00C0 ^ _security_cookie, _security_cookie & 0x3F))(&unk_1805F00A8);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
