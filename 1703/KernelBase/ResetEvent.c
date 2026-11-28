/*
 * XREFs of ResetEvent @ 0x18005C680
 * Callers:
 *     NlsCheckStaleCache @ 0x1800380C0 (NlsCheckStaleCache.c)
 *     BasepCopyFileExW @ 0x18004D960 (BasepCopyFileExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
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
