/*
 * XREFs of _Init_thread_wait @ 0x18000F920
 * Callers:
 *     _Init_thread_header @ 0x18000F868 (_Init_thread_header.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18000FC60 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Init_thread_wait(DWORD dwMilliseconds)
{
  DWORD v3; // ebx

  if ( !hHandle )
    return ((unsigned int (__fastcall *)(void *, _RTL_CRITICAL_SECTION *, _QWORD))__ROR8__(
                                                                                    qword_18002F9C0 ^ _security_cookie,
                                                                                    _security_cookie & 0x3F))(
             &unk_18002F9B0,
             &CriticalSection,
             dwMilliseconds) != 0;
  LeaveCriticalSection(&CriticalSection);
  v3 = WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
  EnterCriticalSection(&CriticalSection);
  return v3 == 0;
}
