/*
 * XREFs of GetFileAttributesExA @ 0x180072E90
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180019EC8 (Basep8BitStringToDynamicUnicodeString.c)
 *     GetFileAttributesExW @ 0x18001D990 (GetFileAttributesExW.c)
 */

BOOL __stdcall GetFileAttributesExA(LPCSTR lpFileName, GET_FILEEX_INFO_LEVELS fInfoLevelId, LPVOID lpFileInformation)
{
  BOOL FileAttributes; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpFileName) )
    return 0;
  FileAttributes = GetFileAttributesExW(UnicodeString.Buffer, fInfoLevelId, lpFileInformation);
  RtlFreeUnicodeString(&UnicodeString);
  return FileAttributes;
}
