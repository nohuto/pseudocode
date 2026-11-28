/*
 * XREFs of GetThreadErrorMode @ 0x1800C5AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetThreadErrorMode()
{
  char ThreadErrorMode; // dl
  DWORD result; // eax

  ThreadErrorMode = RtlGetThreadErrorMode();
  result = (ThreadErrorMode & 0x10) != 0;
  if ( (ThreadErrorMode & 0x20) != 0 )
    result |= 2u;
  if ( (ThreadErrorMode & 0x40) != 0 )
    result |= 0x8000u;
  return result;
}
