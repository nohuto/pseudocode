/*
 * XREFs of CreateDirectoryA @ 0x18005FEE0
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180029140 (Basep8BitStringToDynamicUnicodeString.c)
 *     CreateDirectoryW @ 0x18005FF30 (CreateDirectoryW.c)
 */

BOOL __stdcall CreateDirectoryA(LPCSTR lpPathName, LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  BOOL DirectoryW; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpPathName) )
    return 0;
  DirectoryW = CreateDirectoryW(UnicodeString.Buffer, lpSecurityAttributes);
  RtlFreeUnicodeString(&UnicodeString);
  return DirectoryW;
}
