/*
 * XREFs of _Init_thread_wait @ 0x180016150
 * Callers:
 *     _Init_thread_header @ 0x180016098 (_Init_thread_header.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Init_thread_wait(DWORD dwMilliseconds)
{
  DWORD v3; // ebx

  if ( !hHandle )
    return ((unsigned int (__fastcall *)(void *, _RTL_CRITICAL_SECTION *, _QWORD))__ROR8__(
                                                                                    qword_1803B6068 ^ _security_cookie,
                                                                                    _security_cookie & 0x3F))(
             &unk_1803B6058,
             &stru_1803B6030,
             dwMilliseconds) != 0;
  LeaveCriticalSection(&stru_1803B6030);
  v3 = WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
  EnterCriticalSection(&stru_1803B6030);
  return v3 == 0;
}
