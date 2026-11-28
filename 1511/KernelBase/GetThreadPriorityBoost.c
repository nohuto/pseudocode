/*
 * XREFs of GetThreadPriorityBoost @ 0x1800C5550
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetThreadPriorityBoost(HANDLE hThread, PBOOL pDisablePriorityBoost)
{
  int v3; // eax
  BOOL ThreadInformation; // [rsp+50h] [rbp+18h] BYREF

  v3 = NtQueryInformationThread(hThread, ThreadPriorityBoost, &ThreadInformation, 4u, 0LL);
  if ( v3 >= 0 )
  {
    *pDisablePriorityBoost = ThreadInformation;
    return 1;
  }
  else
  {
    BaseSetLastNTError(v3);
    return 0;
  }
}
