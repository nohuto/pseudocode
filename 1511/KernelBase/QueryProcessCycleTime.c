/*
 * XREFs of QueryProcessCycleTime @ 0x1800063D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

BOOL __stdcall QueryProcessCycleTime(HANDLE ProcessHandle, PULONG64 CycleTime)
{
  BOOL v2; // ebx
  NTSTATUS v4; // eax
  unsigned __int64 ProcessInformation; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  v4 = NtQueryInformationProcess(ProcessHandle, ProcessCycleTime, &ProcessInformation, 0x10u, 0LL);
  if ( v4 < 0 )
  {
    BaseSetLastNTError((unsigned int)v4);
  }
  else
  {
    v2 = 1;
    *CycleTime = ProcessInformation;
  }
  return v2;
}
