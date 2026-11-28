/*
 * XREFs of AllocConsole @ 0x1800C4690
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCommitState @ 0x18002C5A8 (ConsoleCommitState.c)
 *     ConsoleAllocate @ 0x18007D7C8 (ConsoleAllocate.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

BOOL __stdcall AllocConsole()
{
  NTSTATUS v0; // ebx
  int v2; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v3[64]; // [rsp+28h] [rbp-40h] BYREF

  v2 = 0;
  memset_0(v3, 0, 0x30uLL);
  RtlEnterCriticalSection(&ConsoleStateLock);
  if ( (_BYTE)qword_180232610 )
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
