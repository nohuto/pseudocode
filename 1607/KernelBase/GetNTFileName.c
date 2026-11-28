/*
 * XREFs of GetNTFileName @ 0x1800AC250
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180027574 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     StringCchCatW @ 0x1800435D0 (StringCchCatW.c)
 *     GetSystemWindowsDirectoryW @ 0x18005D070 (GetSystemWindowsDirectoryW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 */

__int64 __fastcall GetNTFileName(STRSAFE_LPCWSTR pszSrc, PUNICODE_STRING NtPathName)
{
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-428h] BYREF
  WCHAR Buffer[512]; // [rsp+30h] [rbp-418h] BYREF

  memset_0(Buffer, 0, sizeof(Buffer));
  if ( GetSystemWindowsDirectoryW(Buffer, 0x200u) - 1 > 0x1FE
    || StringCchCatW(Buffer, 0x200uLL, L"\\Globalization\\") < 0
    || StringCchCatW(Buffer, 0x200uLL, pszSrc) < 0 )
  {
    return 122LL;
  }
  RtlInitUnicodeString(&DestinationString, Buffer);
  return RtlDosPathNameToNtPathName_U(DestinationString.Buffer, NtPathName, 0LL, 0LL) == 0 ? 2 : 0;
}
