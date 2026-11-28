/*
 * XREFs of PulseEvent @ 0x18006A760
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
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
