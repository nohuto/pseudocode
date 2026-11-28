/*
 * XREFs of GetProcessInformation @ 0x1800723C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     QueryAppMemoryInformation @ 0x180072414 (QueryAppMemoryInformation.c)
 */

BOOL __cdecl GetProcessInformation(
        HANDLE hProcess,
        PROCESS_INFORMATION_CLASS ProcessInformationClass,
        LPVOID ProcessInformation,
        DWORD ProcessInformationSize)
{
  BOOL v4; // edi
  __int32 v5; // edx
  NTSTATUS AppMemoryInformation; // eax
  int InformationProcess; // ebx

  v4 = 0;
  if ( ProcessInformationClass == ProcessMemoryPriority )
  {
    InformationProcess = NtQueryInformationProcess(
                           hProcess,
                           ProcessPagePriority,
                           ProcessInformation,
                           ProcessInformationSize,
                           0LL);
    if ( InformationProcess >= 0 )
      return 1;
LABEL_14:
    BaseSetLastNTError(InformationProcess);
    if ( InformationProcess < 0 )
      return v4;
    return 1;
  }
  v5 = ProcessInformationClass - 2;
  if ( !v5 )
  {
    if ( ProcessInformationSize == 32 )
    {
      AppMemoryInformation = QueryAppMemoryInformation(hProcess);
      goto LABEL_5;
    }
LABEL_12:
    InformationProcess = -1073741820;
    goto LABEL_14;
  }
  if ( v5 != 1 )
  {
    InformationProcess = -1073741821;
    goto LABEL_14;
  }
  if ( ProcessInformationSize != 1 )
    goto LABEL_12;
  AppMemoryInformation = NtQueryInformationProcess(hProcess, ProcessInPrivate, ProcessInformation, 1u, 0LL);
LABEL_5:
  InformationProcess = AppMemoryInformation;
  if ( AppMemoryInformation < 0 )
    goto LABEL_14;
  return 1;
}
