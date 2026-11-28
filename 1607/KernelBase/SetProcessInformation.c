/*
 * XREFs of SetProcessInformation @ 0x180007190
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

BOOL __cdecl SetProcessInformation(
        HANDLE hProcess,
        PROCESS_INFORMATION_CLASS ProcessInformationClass,
        LPVOID ProcessInformation,
        DWORD ProcessInformationSize)
{
  BOOL v4; // ebx
  DWORD v5; // r10d
  __int32 v6; // edx
  PROCESSINFOCLASS v7; // edx
  NTSTATUS v8; // eax
  _QWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  v5 = ProcessInformationSize;
  if ( ProcessInformationClass )
  {
    v6 = ProcessInformationClass - 1;
    if ( v6 )
    {
      if ( v6 == 2 && !ProcessInformationSize && !ProcessInformation )
      {
        v7 = ProcessInPrivate;
        ProcessInformation = 0LL;
        ProcessInformationSize = 0;
        goto LABEL_7;
      }
LABEL_10:
      v8 = -1073741811;
      goto LABEL_11;
    }
    v7 = ProcessMemoryExhaustion;
    ProcessInformationSize = 16;
    if ( v5 != 16
      || *(_WORD *)ProcessInformation != 1
      || *((_DWORD *)ProcessInformation + 1)
      || *((_QWORD *)ProcessInformation + 1) > 1uLL )
    {
      goto LABEL_10;
    }
    v10[1] = *((_QWORD *)ProcessInformation + 1);
    ProcessInformation = v10;
    v10[0] = 1LL;
  }
  else
  {
    v7 = ProcessPagePriority;
  }
LABEL_7:
  v8 = NtSetInformationProcess(hProcess, v7, ProcessInformation, ProcessInformationSize);
  if ( v8 < 0 )
  {
LABEL_11:
    BaseSetLastNTError((unsigned int)v8);
    return v4;
  }
  return 1;
}
