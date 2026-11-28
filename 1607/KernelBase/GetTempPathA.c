/*
 * XREFs of GetTempPathA @ 0x1800615B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetTempPathA(DWORD nBufferLength, LPSTR lpBuffer)
{
  return GetTempPathFamilyUnicodeToAnsiHelper(nBufferLength, lpBuffer, 0LL);
}
