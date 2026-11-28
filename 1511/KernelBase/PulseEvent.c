/*
 * XREFs of PulseEvent @ 0x18005C420
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

BOOL __stdcall PulseEvent(HANDLE hEvent)
{
  int v1; // eax

  v1 = NtPulseEvent(hEvent, 0LL);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
