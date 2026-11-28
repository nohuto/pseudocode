/*
 * XREFs of GetProcessInformation @ 0x18006BA90
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     QueryAppMemoryInformation @ 0x18006BAD8 (QueryAppMemoryInformation.c)
 *     QueryProcessActivityThrottlePolicy @ 0x1800DD2F8 (QueryProcessActivityThrottlePolicy.c)
 *     QueryProcessActivityThrottleState @ 0x1800DD35C (QueryProcessActivityThrottleState.c)
 */

BOOL __cdecl GetProcessInformation(
        HANDLE hProcess,
        PROCESS_INFORMATION_CLASS ProcessInformationClass,
        LPVOID ProcessInformation,
        DWORD ProcessInformationSize)
{
  __int32 v4; // edx
  NTSTATUS InformationProcess; // eax
  NTSTATUS v6; // ebx
  __int32 v8; // edx
  __int32 v9; // edx
  PROCESSINFOCLASS v10; // edx

  if ( ProcessInformationClass == ProcessMemoryPriority )
  {
    v10 = ProcessPagePriority;
LABEL_24:
    InformationProcess = NtQueryInformationProcess(hProcess, v10, ProcessInformation, ProcessInformationSize, 0LL);
    goto LABEL_5;
  }
  v4 = ProcessInformationClass - 2;
  if ( !v4 )
  {
    if ( ProcessInformationSize == 32 )
    {
      InformationProcess = QueryAppMemoryInformation(hProcess);
      goto LABEL_5;
    }
LABEL_17:
    v6 = -1073741820;
    goto LABEL_8;
  }
  v8 = v4 - 1;
  if ( !v8 )
  {
    if ( ProcessInformationSize != 1 )
      goto LABEL_17;
    v10 = ProcessInPrivate;
    goto LABEL_24;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( ProcessInformation )
    {
      if ( ProcessInformationSize != 4 )
        goto LABEL_17;
      InformationProcess = QueryProcessActivityThrottleState(hProcess, ProcessInformation);
      goto LABEL_5;
    }
LABEL_16:
    v6 = -1073741811;
    goto LABEL_8;
  }
  if ( v9 != 1 )
  {
    v6 = -1073741821;
    goto LABEL_8;
  }
  if ( !ProcessInformation )
    goto LABEL_16;
  if ( ProcessInformationSize != 8 )
    goto LABEL_17;
  InformationProcess = QueryProcessActivityThrottlePolicy(hProcess, ProcessInformation);
LABEL_5:
  v6 = InformationProcess;
  if ( InformationProcess < 0 )
  {
LABEL_8:
    BaseSetLastNTError(v6);
    return v6 >= 0;
  }
  v6 = 0;
  return v6 >= 0;
}
