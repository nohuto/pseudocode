/*
 * XREFs of TerminateThread @ 0x18006D820
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __stdcall TerminateThread(HANDLE hThread, DWORD dwExitCode)
{
  PRTL_CRITICAL_SECTION LoaderLock; // rdi
  int v5; // eax
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  __int128 v8; // [rsp+40h] [rbp-28h]

  if ( hThread )
  {
    LoaderLock = NtCurrentPeb()->LoaderLock;
    if ( LoaderLock
      && NtQueryInformationThread(hThread, ThreadBasicInformation, &v7, 0x30u, 0LL) >= 0
      && (HANDLE)*((_QWORD *)&v8 + 1) == LoaderLock->OwningThread
      && !_InterlockedCompareExchange(&BaseTerminatedLoaderLockOwner, 1, 0) )
    {
      xmmword_180219068 = (__int128)NtCurrentTeb()->ClientId;
      xmmword_180219078 = v8;
      RtlCaptureStackBackTrace(0, 8u, &BackTrace, 0LL);
    }
    TpCheckTerminateWorker(hThread);
    v5 = NtTerminateThread(hThread, dwExitCode);
    if ( v5 >= 0 )
      return 1;
    BaseSetLastNTError(v5);
  }
  else
  {
    RtlSetLastWin32Error(6u);
  }
  return 0;
}
