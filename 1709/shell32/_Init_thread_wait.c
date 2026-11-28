/*
 * XREFs of _Init_thread_wait @ 0x180104030
 * Callers:
 *     _Init_thread_header @ 0x180103F78 (_Init_thread_header.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Init_thread_wait(DWORD dwMilliseconds)
{
  DWORD v3; // ebx

  if ( !hHandle )
    return ((unsigned int (__fastcall *)(void *, _RTL_CRITICAL_SECTION *, _QWORD))__ROR8__(
                                                                                    qword_1805F00B8 ^ _security_cookie,
                                                                                    _security_cookie & 0x3F))(
             &unk_1805F00A8,
             &stru_1805F0080,
             dwMilliseconds) != 0;
  LeaveCriticalSection(&stru_1805F0080);
  v3 = WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
  EnterCriticalSection(&stru_1805F0080);
  return v3 == 0;
}
