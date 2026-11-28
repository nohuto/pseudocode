/*
 * XREFs of _Init_thread_notify @ 0x18000F8D0
 * Callers:
 *     _Init_thread_footer @ 0x18000F808 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( !hHandle )
    return ((__int64 (__fastcall *)(void *))__ROR8__(qword_18002F9C8 ^ _security_cookie, _security_cookie & 0x3F))(&unk_18002F9B0);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
