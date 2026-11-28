/*
 * XREFs of OpenEventA @ 0x1800675F0
 * Callers:
 *     OutputDebugStringA @ 0x180038690 (OutputDebugStringA.c)
 * Callees:
 *     OpenEventW @ 0x180037020 (OpenEventW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x1800371AC (Basep8BitStringToDynamicUnicodeString.c)
 */

HANDLE __stdcall OpenEventA(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCSTR lpName)
{
  LPCSTR v3; // rbx
  HANDLE v6; // rdi
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  v3 = lpName;
  if ( lpName )
  {
    if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpName) )
      return 0LL;
    lpName = (LPCSTR)UnicodeString.Buffer;
  }
  else
  {
    UnicodeString.Buffer = 0LL;
  }
  v6 = OpenEventW(dwDesiredAccess, bInheritHandle, (LPCWSTR)lpName);
  if ( v3 )
    RtlFreeUnicodeString(&UnicodeString);
  return v6;
}
