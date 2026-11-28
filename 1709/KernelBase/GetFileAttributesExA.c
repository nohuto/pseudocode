/*
 * XREFs of GetFileAttributesExA @ 0x1800805B0
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x18000E49C (Basep8BitStringToDynamicUnicodeString.c)
 *     GetFileAttributesExW @ 0x180041430 (GetFileAttributesExW.c)
 */

BOOL __stdcall GetFileAttributesExA(LPCSTR lpFileName, GET_FILEEX_INFO_LEVELS fInfoLevelId, LPVOID lpFileInformation)
{
  BOOL FileAttributes; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpFileName) )
    return 0;
  FileAttributes = GetFileAttributesExW(UnicodeString.Buffer, fInfoLevelId, lpFileInformation);
  RtlFreeUnicodeString(&UnicodeString);
  return FileAttributes;
}
