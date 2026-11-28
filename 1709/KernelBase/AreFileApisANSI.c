/*
 * XREFs of AreFileApisANSI @ 0x180078A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AreFileApisANSI()
{
  return pfnEightBitStringToUnicodeSize == BasepAnsiStringToUnicodeSize;
}
