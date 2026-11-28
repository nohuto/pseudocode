/*
 * XREFs of sub_180587630 @ 0x180587630
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800431E0 @ 0x1800431E0 (sub_1800431E0.c)
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_180145858 @ 0x180145858 (sub_180145858.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180571F54 @ 0x180571F54 (sub_180571F54.c)
 *     sub_18058B1D8 @ 0x18058B1D8 (sub_18058B1D8.c)
 */

__int64 __fastcall sub_180587630(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, BYTE *a5)
{
  int v7; // ebx
  const wchar_t *v8; // rax
  HLOCAL hMem[2]; // [rsp+30h] [rbp-458h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-448h] BYREF
  BYTE v12[528]; // [rsp+250h] [rbp-238h] BYREF

  v7 = sub_1800431E0(a2, a3, hMem);
  if ( v7 >= 0 )
  {
    if ( a2 == 1 )
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
    }
    else if ( a2 == 2 )
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
    }
    else
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
      if ( a2 != 16 )
        v8 = L"BadKey";
    }
    v7 = sub_18005C208(Buffer, 260LL, L"%s\\%s\\%s", hMem[0], v8, a4);
    if ( v7 >= 0 )
    {
      v7 = -2147023728;
      if ( (unsigned int)sub_180145858(HKEY_USERS, (const WCHAR *)Buffer) )
      {
        v7 = sub_18058B1D8(a5, v12);
        if ( v7 >= 0 )
        {
          v7 = sub_180571F54(HKEY_USERS, (const WCHAR *)Buffer, (const WCHAR *)L"PackageFullName", a5);
          if ( v7 >= 0 )
            v7 = sub_180571F54(HKEY_USERS, (const WCHAR *)Buffer, (const WCHAR *)L"Version", v12);
        }
      }
    }
    LocalFree(hMem[0]);
  }
  return (unsigned int)v7;
}
