/*
 * XREFs of GetThreadInformation @ 0x180058F80
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __cdecl GetThreadInformation(
        HANDLE hThread,
        THREAD_INFORMATION_CLASS ThreadInformationClass,
        LPVOID ThreadInformation,
        DWORD ThreadInformationSize)
{
  BOOL v4; // ebx
  THREADINFOCLASS v5; // edx
  NTSTATUS InformationThread; // eax
  __int32 v8; // edx
  NTSTATUS v9; // ecx

  v4 = 0;
  if ( ThreadInformationClass )
  {
    v8 = ThreadInformationClass - 1;
    if ( v8 )
    {
      if ( v8 != 1 )
      {
        v9 = -1073741811;
        goto LABEL_9;
      }
      v5 = ThreadDynamicCodePolicyInfo;
    }
    else
    {
      v5 = ThreadActualBasePriority;
    }
  }
  else
  {
    v5 = ThreadPagePriority;
  }
  InformationThread = NtQueryInformationThread(hThread, v5, ThreadInformation, ThreadInformationSize, 0LL);
  if ( InformationThread < 0 )
  {
    v9 = InformationThread;
LABEL_9:
    BaseSetLastNTError(v9);
    return v4;
  }
  return 1;
}
