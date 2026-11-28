/*
 * XREFs of GetThreadInformation @ 0x1800569F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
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
  NTSTATUS v8; // ecx

  v4 = 0;
  if ( ThreadInformationClass )
  {
    if ( ThreadInformationClass != ThreadAbsoluteCpuPriority )
    {
      v8 = -1073741811;
      goto LABEL_9;
    }
    v5 = ThreadActualBasePriority;
  }
  else
  {
    v5 = ThreadPagePriority;
  }
  InformationThread = NtQueryInformationThread(hThread, v5, ThreadInformation, ThreadInformationSize, 0LL);
  if ( InformationThread < 0 )
  {
    v8 = InformationThread;
LABEL_9:
    BaseSetLastNTError(v8);
    return v4;
  }
  return 1;
}
