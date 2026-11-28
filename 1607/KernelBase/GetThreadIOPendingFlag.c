/*
 * XREFs of GetThreadIOPendingFlag @ 0x1800C69B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetThreadIOPendingFlag(HANDLE hThread, PBOOL lpIOIsPending)
{
  BOOL v2; // ebx
  int v4; // eax
  BOOL result; // eax
  int ThreadInformation; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v4 = NtQueryInformationThread(hThread, ThreadIsIoPending, &ThreadInformation, 4u, 0LL);
  if ( v4 >= 0 )
  {
    result = 1;
    LOBYTE(v2) = ThreadInformation != 0;
    *lpIOIsPending = v2;
  }
  else
  {
    BaseSetLastNTError(v4);
    return 0;
  }
  return result;
}
