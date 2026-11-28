/*
 * XREFs of SetFileAttributesA @ 0x1800862A0
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x1800371AC (Basep8BitStringToDynamicUnicodeString.c)
 *     SetFileAttributesW @ 0x18006B870 (SetFileAttributesW.c)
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
