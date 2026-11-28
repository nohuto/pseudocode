/*
 * XREFs of ReleaseSemaphore @ 0x18005E920
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __stdcall ReleaseSemaphore(HANDLE hSemaphore, LONG lReleaseCount, LPLONG lpPreviousCount)
{
  int v3; // eax

  v3 = NtReleaseSemaphore(hSemaphore, lReleaseCount, lpPreviousCount);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
