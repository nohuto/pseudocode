/*
 * XREFs of _Init_thread_notify @ 0x180079420
 * Callers:
 *     _Init_thread_abort @ 0x180079328 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x180079358 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( !hHandle )
    return ((__int64 (__fastcall *)(void *))__ROR8__(qword_18024B8F8 ^ _security_cookie, _security_cookie & 0x3F))(&unk_18024B8E0);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
