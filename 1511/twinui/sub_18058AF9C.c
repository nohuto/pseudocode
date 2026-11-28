/*
 * XREFs of sub_18058AF9C @ 0x18058AF9C
 * Callers:
 *     sub_18038E040 @ 0x18038E040 (sub_18038E040.c)
 *     sub_18038E234 @ 0x18038E234 (sub_18038E234.c)
 *     sub_180589A18 @ 0x180589A18 (sub_180589A18.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_180145858 @ 0x180145858 (sub_180145858.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18058AF9C(__int64 a1)
{
  unsigned int v2; // ebx
  wchar_t Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = 0;
  if ( (int)sub_18005C208(
              Buffer,
              260LL,
              L"%s\\%s",
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile",
              a1) >= 0 )
    v2 = sub_180145858(HKEY_CURRENT_USER, (const WCHAR *)Buffer) != 0;
  if ( (int)sub_18005C208(
              Buffer,
              260LL,
              L"%s\\%s",
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge",
              a1) >= 0
    && (unsigned int)sub_180145858(HKEY_CURRENT_USER, (const WCHAR *)Buffer) )
  {
    v2 |= 2u;
  }
  return v2;
}
