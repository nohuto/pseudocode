/*
 * XREFs of sub_18058C420 @ 0x18058C420
 * Callers:
 *     sub_18058ACC8 @ 0x18058ACC8 (sub_18058ACC8.c)
 *     sub_18058C3C0 @ 0x18058C3C0 (sub_18058C3C0.c)
 * Callees:
 *     sub_1800431E0 @ 0x1800431E0 (sub_1800431E0.c)
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18058C420(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  int v7; // edi
  const wchar_t *v8; // rcx
  unsigned int v9; // r9d
  HLOCAL hMem[2]; // [rsp+30h] [rbp-258h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-248h] BYREF

  *a4 = 0;
  v7 = sub_1800431E0(a3, a1, hMem);
  if ( v7 >= 0 )
  {
    if ( a3 == 1 )
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
    }
    else if ( a3 == 2 )
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
    }
    else
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
      if ( a3 != 16 )
        v8 = L"BadKey";
    }
    if ( (int)sub_18005C208(Buffer, 260LL, L"%s\\%s\\%s", hMem[0], v8, a2) >= 0 )
      sub_180128CF0(HKEY_USERS, (const WCHAR *)Buffer, (const WCHAR *)L"NCBEnabled", v9, a4);
    LocalFree(hMem[0]);
  }
  return (unsigned int)v7;
}
