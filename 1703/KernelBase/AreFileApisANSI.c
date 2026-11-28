/*
 * XREFs of AreFileApisANSI @ 0x1800716A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AreFileApisANSI()
{
  return pfnEightBitStringToUnicodeSize == BasepAnsiStringToUnicodeSize;
}
