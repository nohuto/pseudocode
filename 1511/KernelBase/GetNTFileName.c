/*
 * XREFs of GetNTFileName @ 0x1800AD330
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x1800290B4 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     StringCchCatW @ 0x180042050 (StringCchCatW.c)
 *     GetSystemWindowsDirectoryW @ 0x180058510 (GetSystemWindowsDirectoryW.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

__int64 __fastcall GetNTFileName(STRSAFE_LPCWSTR pszSrc, PUNICODE_STRING NtPathName)
{
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-428h] BYREF
  WCHAR Buffer; // [rsp+30h] [rbp-418h] BYREF
  _BYTE v7[1022]; // [rsp+32h] [rbp-416h] BYREF

  Buffer = 0;
  memset_0(v7, 0, sizeof(v7));
  if ( GetSystemWindowsDirectoryW(&Buffer, 0x200u) - 1 > 0x1FE
    || StringCchCatW(&Buffer, 0x200uLL, L"\\Globalization\\") < 0
    || StringCchCatW(&Buffer, 0x200uLL, pszSrc) < 0 )
  {
    return 122LL;
  }
  RtlInitUnicodeString(&DestinationString, &Buffer);
  return RtlDosPathNameToNtPathName_U(DestinationString.Buffer, NtPathName, 0LL, 0LL) == 0 ? 2 : 0;
}
