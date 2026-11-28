/*
 * XREFs of GetProcessInformation @ 0x180072660
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     QueryAppMemoryInformation @ 0x1800726B4 (QueryAppMemoryInformation.c)
 */

BOOL __cdecl GetProcessInformation(
        HANDLE hProcess,
        PROCESS_INFORMATION_CLASS ProcessInformationClass,
        LPVOID ProcessInformation,
        DWORD ProcessInformationSize)
{
  __int32 v5; // edx
  NTSTATUS AppMemoryInformation; // eax
  int v7; // ebx
  __int32 v9; // edx
  PROCESSINFOCLASS v10; // edx
  unsigned __int8 ProcessInformationa; // [rsp+48h] [rbp+10h] BYREF

  if ( ProcessInformationClass )
  {
    v5 = ProcessInformationClass - 2;
    if ( !v5 )
    {
      if ( ProcessInformationSize == 32 )
      {
        AppMemoryInformation = QueryAppMemoryInformation(hProcess);
        goto LABEL_5;
      }
LABEL_25:
      v7 = -1073741820;
      goto LABEL_8;
    }
    v9 = v5 - 1;
    if ( v9 )
    {
      if ( v9 != 4 )
      {
        v7 = -1073741821;
        goto LABEL_8;
      }
      if ( !ProcessInformation )
      {
        v7 = -1073741811;
        goto LABEL_8;
      }
      if ( ProcessInformationSize == 4 )
      {
        v7 = NtQueryInformationProcess(hProcess, ProcessProtectionInformation, &ProcessInformationa, 1u, 0LL);
        if ( v7 >= 0 )
        {
          if ( ProcessInformationa > 0x51u )
          {
            switch ( ProcessInformationa )
            {
              case 0x52u:
                *(_DWORD *)ProcessInformation = 1;
                goto LABEL_6;
              case 0x61u:
                *(_DWORD *)ProcessInformation = 0;
                goto LABEL_6;
              case 0x62u:
              case 0x72u:
                *(_DWORD *)ProcessInformation = 5;
                goto LABEL_6;
              case 0x81u:
                *(_DWORD *)ProcessInformation = 8;
                goto LABEL_6;
            }
          }
          else
          {
            switch ( ProcessInformationa )
            {
              case 0x51u:
                *(_DWORD *)ProcessInformation = 2;
                goto LABEL_6;
              case 0u:
                *(_DWORD *)ProcessInformation = -2;
                goto LABEL_6;
              case 8u:
                goto LABEL_26;
              case 0x12u:
                *(_DWORD *)ProcessInformation = 7;
                goto LABEL_6;
              case 0x21u:
                *(_DWORD *)ProcessInformation = 6;
                goto LABEL_6;
              case 0x31u:
                *(_DWORD *)ProcessInformation = 3;
                goto LABEL_6;
              case 0x41u:
LABEL_26:
                *(_DWORD *)ProcessInformation = 4;
                goto LABEL_6;
            }
          }
          v7 = -1073741637;
        }
LABEL_8:
        BaseSetLastNTError(v7);
        return v7 >= 0;
      }
      goto LABEL_25;
    }
    if ( ProcessInformationSize != 1 )
      goto LABEL_25;
    v10 = ProcessInPrivate;
  }
  else
  {
    v10 = ProcessPagePriority;
  }
  AppMemoryInformation = NtQueryInformationProcess(hProcess, v10, ProcessInformation, ProcessInformationSize, 0LL);
LABEL_5:
  v7 = AppMemoryInformation;
  if ( AppMemoryInformation < 0 )
    goto LABEL_8;
LABEL_6:
  v7 = 0;
  return v7 >= 0;
}
