/*
 * XREFs of SetFileApisToANSI @ 0x1800E1ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall SetFileApisToANSI()
{
  pfnEightBitStringToUnicodeString = RtlAnsiStringToUnicodeString;
  pfnUnicodeStringToEightBitString = RtlUnicodeStringToAnsiString;
  pfnEightBitStringToUnicodeSize = (__int64 (__fastcall *)())BasepAnsiStringToUnicodeSize;
  pfnUnicodeStringToEightBitSize = (__int64 (__fastcall *)())BasepUnicodeStringToAnsiSize;
}
