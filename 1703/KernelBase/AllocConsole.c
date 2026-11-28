/*
 * XREFs of AllocConsole @ 0x1800C18E0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCommitState @ 0x18000BD38 (ConsoleCommitState.c)
 *     ConsoleAllocate @ 0x180010FD8 (ConsoleAllocate.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

BOOL __stdcall AllocConsole()
{
  NTSTATUS v0; // ebx
  int v2; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v3[64]; // [rsp+28h] [rbp-40h] BYREF

  v2 = 0;
  memset_0(v3, 0, 0x30uLL);
  RtlEnterCriticalSection(&ConsoleStateLock);
  if ( (_BYTE)qword_1802193D0 )
  {
    v0 = -1073741790;
  }
  else
  {
    v0 = ConsoleAllocate(&v2);
    if ( v0 >= 0 )
      ConsoleCommitState((__int64)&v2);
  }
  RtlLeaveCriticalSection(&ConsoleStateLock);
  if ( v0 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v0);
  return 0;
}
