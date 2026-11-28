/*
 * XREFs of CreateFileA @ 0x180042230
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x1800371AC (Basep8BitStringToDynamicUnicodeString.c)
 *     CreateFileW @ 0x18003EA60 (CreateFileW.c)
 */

HANDLE __stdcall CreateFileA(
        LPCSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD dwCreationDisposition,
        DWORD dwFlagsAndAttributes,
        HANDLE hTemplateFile)
{
  HANDLE FileW; // rbx
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-18h] BYREF

  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpFileName) )
    return (HANDLE)-1LL;
  FileW = CreateFileW(
            UnicodeString.Buffer,
            dwDesiredAccess,
            dwShareMode,
            lpSecurityAttributes,
            dwCreationDisposition,
            dwFlagsAndAttributes,
            hTemplateFile);
  RtlFreeUnicodeString(&UnicodeString);
  return FileW;
}
