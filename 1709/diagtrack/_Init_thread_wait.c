/*
 * XREFs of _Init_thread_wait @ 0x180007770
 * Callers:
 *     _Init_thread_header @ 0x1800076B8 (_Init_thread_header.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Init_thread_wait(DWORD dwMilliseconds)
{
  DWORD v3; // ebx

  if ( !hHandle )
    return ((unsigned int (__fastcall *)(void *, _RTL_CRITICAL_SECTION *, _QWORD))__ROR8__(
                                                                                    qword_18026DD30 ^ _security_cookie,
                                                                                    _security_cookie & 0x3F))(
             &unk_18026DD20,
             &stru_18026DCF8,
             dwMilliseconds) != 0;
  LeaveCriticalSection(&stru_18026DCF8);
  v3 = WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
  EnterCriticalSection(&stru_18026DCF8);
  return v3 == 0;
}
