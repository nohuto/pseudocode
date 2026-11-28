/*
 * XREFs of GetCompressedFileSizeA @ 0x1800C64C0
 * Callers:
 *     <none>
 * Callees:
 *     GetCompressedFileSizeW @ 0x180005D20 (GetCompressedFileSizeW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180019EC8 (Basep8BitStringToDynamicUnicodeString.c)
 */

DWORD __stdcall GetCompressedFileSizeA(LPCSTR lpFileName, LPDWORD lpFileSizeHigh)
{
  DWORD CompressedFileSizeW; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpFileName) )
    return -1;
  CompressedFileSizeW = GetCompressedFileSizeW(UnicodeString.Buffer, lpFileSizeHigh);
  RtlFreeUnicodeString(&UnicodeString);
  return CompressedFileSizeW;
}
