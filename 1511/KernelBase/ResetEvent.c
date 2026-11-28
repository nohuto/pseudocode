/*
 * XREFs of ResetEvent @ 0x1800547B0
 * Callers:
 *     sub_18001A8F0 @ 0x18001A8F0 (sub_18001A8F0.c)
 *     BasepCopyFileExW @ 0x180047EE0 (BasepCopyFileExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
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
