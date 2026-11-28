/*
 * XREFs of sub_1805884EC @ 0x1805884EC
 * Callers:
 *     sub_18038E234 @ 0x18038E234 (sub_18038E234.c)
 *     sub_180586F50 @ 0x180586F50 (sub_180586F50.c)
 * Callees:
 *     sub_1800431E0 @ 0x1800431E0 (sub_1800431E0.c)
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1805884EC(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  int v7; // ebx
  const wchar_t *v8; // rax
  HLOCAL hMem[2]; // [rsp+30h] [rbp-248h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-238h] BYREF

  *a5 = -1;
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
      v7 = sub_180113F18(HKEY_USERS, (const WCHAR *)Buffer, (const WCHAR *)L"UiOrder", a5);
    LocalFree(hMem[0]);
  }
  return (unsigned int)v7;
}
