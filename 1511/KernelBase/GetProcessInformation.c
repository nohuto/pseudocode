/*
 * XREFs of GetProcessInformation @ 0x180058AA0
 * Callers:
 *     <none>
 * Callees:
 *     QueryAppMemoryInformation @ 0x180005064 (QueryAppMemoryInformation.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     CompareObjectHandles @ 0x180058B90 (CompareObjectHandles.c)
 */

BOOL __cdecl GetProcessInformation(
        HANDLE hProcess,
        PROCESS_INFORMATION_CLASS ProcessInformationClass,
        LPVOID ProcessInformation,
        DWORD ProcessInformationSize)
{
  DWORD v4; // ebx
  BOOL v6; // esi
  __int32 v7; // edx
  __int32 v8; // edx
  NTSTATUS v9; // ebx
  NTSTATUS AppMemoryInformation; // eax
  PROCESSINFOCLASS v12; // edx

  v4 = ProcessInformationSize;
  v6 = 1;
  if ( ProcessInformationClass == ProcessMemoryPriority )
  {
    v12 = ProcessPagePriority;
    goto LABEL_25;
  }
  v7 = ProcessInformationClass - 2;
  if ( !v7 )
  {
    if ( ProcessInformationSize == 32 )
    {
      AppMemoryInformation = QueryAppMemoryInformation(hProcess, ProcessInformation);
      goto LABEL_17;
    }
    goto LABEL_19;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( ProcessInformationSize == 1 )
    {
      ProcessInformationSize = 1;
      v12 = ProcessInPrivate;
LABEL_25:
      AppMemoryInformation = NtQueryInformationProcess(hProcess, v12, ProcessInformation, ProcessInformationSize, 0LL);
LABEL_17:
      v9 = AppMemoryInformation;
      if ( AppMemoryInformation >= 0 )
      {
        v9 = 0;
        goto LABEL_10;
      }
      goto LABEL_11;
    }
LABEL_19:
    v9 = -1073741820;
    goto LABEL_11;
  }
  if ( v8 == 1 )
  {
    if ( CompareObjectHandles(hProcess, (HANDLE)0xFFFFFFFFFFFFFFFFLL) )
    {
      if ( v4 == 36 )
      {
        RtlEnterCriticalSection(&stru_1801C0EA0);
        v9 = 0;
        if ( dwTlsIndex == -1 )
        {
          v9 = -1073741823;
        }
        else
        {
          *(_OWORD *)ProcessInformation = xmmword_1801C0E78;
          *((_OWORD *)ProcessInformation + 1) = xmmword_1801C0E88;
          *((_DWORD *)ProcessInformation + 8) = dwTlsIndex;
        }
        RtlLeaveCriticalSection(&stru_1801C0EA0);
LABEL_10:
        if ( v9 >= 0 )
          return v6;
        goto LABEL_11;
      }
      goto LABEL_19;
    }
    v9 = -1073741790;
  }
  else
  {
    v9 = -1073741821;
  }
LABEL_11:
  BaseSetLastNTError(v9);
  if ( v9 < 0 )
    return 0;
  return v6;
}
