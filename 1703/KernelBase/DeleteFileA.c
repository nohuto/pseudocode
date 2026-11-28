/*
 * XREFs of DeleteFileA @ 0x18004A1F0
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x1800371AC (Basep8BitStringToDynamicUnicodeString.c)
 *     DeleteFileW @ 0x18004A230 (DeleteFileW.c)
 */

BOOL __stdcall DeleteFileA(LPCSTR lpFileName)
{
  BOOL v1; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpFileName) )
    return 0;
  v1 = DeleteFileW(UnicodeString.Buffer);
  RtlFreeUnicodeString(&UnicodeString);
  return v1;
}
