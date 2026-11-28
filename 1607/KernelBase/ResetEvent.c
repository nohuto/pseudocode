/*
 * XREFs of ResetEvent @ 0x180059350
 * Callers:
 *     NlsCheckStaleCache @ 0x180026B10 (NlsCheckStaleCache.c)
 *     BasepCopyFileExW @ 0x1800499F0 (BasepCopyFileExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall ResetEvent(HANDLE hEvent)
{
  int v1; // eax

  v1 = NtClearEvent(hEvent);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
