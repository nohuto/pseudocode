/*
 * XREFs of AreFileApisANSI @ 0x180070DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AreFileApisANSI()
{
  return pfnEightBitStringToUnicodeSize == BasepAnsiStringToUnicodeSize;
}
