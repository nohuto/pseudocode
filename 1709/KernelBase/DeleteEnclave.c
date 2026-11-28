/*
 * XREFs of DeleteEnclave @ 0x1800E2170
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

BOOL __stdcall DeleteEnclave(LPVOID lpAddress)
{
  int v1; // eax

  v1 = LdrDeleteEnclave(lpAddress);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
