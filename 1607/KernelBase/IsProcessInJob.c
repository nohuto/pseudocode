/*
 * XREFs of IsProcessInJob @ 0x180023220
 * Callers:
 *     CreateProcessInternalW @ 0x180023280 (CreateProcessInternalW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall IsProcessInJob(HANDLE ProcessHandle, HANDLE JobHandle, PBOOL Result)
{
  BOOL v3; // ebx
  NTSTATUS v6; // eax

  v3 = 0;
  if ( __PAIR128__((unsigned __int64)ProcessHandle, (unsigned __int64)JobHandle) == __PAIR128__(-1LL, 0LL) )
  {
    *Result = NtCurrentPeb()->CrossProcessFlags & 1;
    return 1;
  }
  v6 = NtIsProcessInJob(ProcessHandle, JobHandle);
  if ( v6 >= 0 )
  {
    LOBYTE(v3) = v6 != 291;
    *Result = v3;
    return 1;
  }
  BaseSetLastNTError((unsigned int)v6);
  return 0;
}
