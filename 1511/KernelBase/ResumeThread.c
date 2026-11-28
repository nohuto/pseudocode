/*
 * XREFs of ResumeThread @ 0x180068250
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

DWORD __stdcall ResumeThread(HANDLE hThread)
{
  int v1; // eax
  ULONG SuspendCount; // [rsp+38h] [rbp+10h] BYREF

  v1 = NtResumeThread(hThread, &SuspendCount);
  if ( v1 >= 0 )
    return SuspendCount;
  BaseSetLastNTError(v1);
  return -1;
}
