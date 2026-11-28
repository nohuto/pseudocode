/*
 * XREFs of SetThreadInformation @ 0x18005DF70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __cdecl SetThreadInformation(
        HANDLE hThread,
        THREAD_INFORMATION_CLASS ThreadInformationClass,
        LPVOID ThreadInformation,
        DWORD ThreadInformationSize)
{
  BOOL v4; // ebx
  THREADINFOCLASS v5; // edx
  NTSTATUS v6; // eax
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
  v6 = NtSetInformationThread(hThread, v5, ThreadInformation, ThreadInformationSize);
  if ( v6 < 0 )
  {
    v9 = v6;
LABEL_9:
    BaseSetLastNTError(v9);
    return v4;
  }
  return 1;
}
