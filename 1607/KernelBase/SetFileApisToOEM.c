/*
 * XREFs of SetFileApisToOEM @ 0x1800711E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall SetFileApisToOEM()
{
  pfnEightBitStringToUnicodeString = RtlOemStringToUnicodeString;
  pfnUnicodeStringToEightBitString = RtlUnicodeStringToOemString;
  pfnEightBitStringToUnicodeSize = BasepOemStringToUnicodeSize;
  pfnUnicodeStringToEightBitSize = BasepUnicodeStringToOemSize;
}
