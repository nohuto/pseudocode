/*
 * XREFs of AttachConsole @ 0x1800AEAB0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCommitState @ 0x18001C540 (ConsoleCommitState.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 *     ConsoleAttachOrAllocate @ 0x1800AEB38 (ConsoleAttachOrAllocate.c)
 */

BOOL __stdcall AttachConsole(DWORD dwProcessId)
{
  NTSTATUS v1; // ebx
  int v3; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v4[64]; // [rsp+28h] [rbp-40h] BYREF

  v3 = 0;
  memset_0(v4, 0, 0x30uLL);
  RtlEnterCriticalSection(&ConsoleStateLock);
  if ( (_BYTE)qword_1801F2230 )
  {
    v1 = -1073741790;
  }
  else
  {
    v1 = ConsoleAttachOrAllocate(&v3);
    if ( v1 >= 0 )
      ConsoleCommitState((__int64)&v3);
  }
  RtlLeaveCriticalSection(&ConsoleStateLock);
  if ( v1 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v1);
  return 0;
}
