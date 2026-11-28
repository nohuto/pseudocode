/*
 * XREFs of FreeConsole @ 0x1800B0690
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCommitState @ 0x18002CB88 (ConsoleCommitState.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 *     ConsoleCleanupConnectionState @ 0x1800B0448 (ConsoleCleanupConnectionState.c)
 */

BOOL __stdcall FreeConsole()
{
  _BYTE v1[8]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v2; // [rsp+28h] [rbp-40h]
  char v3; // [rsp+50h] [rbp-18h]

  RtlEnterCriticalSection(&ConsoleStateLock);
  if ( (_BYTE)qword_1801C1210 )
  {
    ConsoleCleanupConnectionState((__int64)&ConsoleConnectionState);
    memset_0(v1, 0, 0x38uLL);
    v3 = 0;
    v2 = 0LL;
    ConsoleCommitState((__int64)v1);
  }
  RtlLeaveCriticalSection(&ConsoleStateLock);
  return 1;
}
