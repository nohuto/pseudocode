/*
 * XREFs of GetFileAttributesA @ 0x180029190
 * Callers:
 *     PathFileExistsA @ 0x1800B1CE0 (PathFileExistsA.c)
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180029140 (Basep8BitStringToDynamicUnicodeString.c)
 *     GetFileAttributesW @ 0x18002C330 (GetFileAttributesW.c)
 */

DWORD __stdcall GetFileAttributesA(LPCSTR lpFileName)
{
  DWORD FileAttributesW; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpFileName) )
    return -1;
  FileAttributesW = GetFileAttributesW(UnicodeString.Buffer);
  RtlFreeUnicodeString(&UnicodeString);
  return FileAttributesW;
}
