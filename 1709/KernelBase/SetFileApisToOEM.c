/*
 * XREFs of SetFileApisToOEM @ 0x18007B3C0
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
