/*
 * XREFs of SetFileAttributesA @ 0x180079B10
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180029140 (Basep8BitStringToDynamicUnicodeString.c)
 *     SetFileAttributesW @ 0x180067F40 (SetFileAttributesW.c)
 */

BOOL __stdcall SetFileAttributesA(LPCSTR lpFileName, DWORD dwFileAttributes)
{
  BOOL v3; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpFileName) )
    return 0;
  v3 = SetFileAttributesW(UnicodeString.Buffer, dwFileAttributes);
  RtlFreeUnicodeString(&UnicodeString);
  return v3;
}
