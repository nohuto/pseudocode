/*
 * XREFs of sub_18024E35C @ 0x18024E35C
 * Callers:
 *     sub_18024D9B0 @ 0x18024D9B0 (sub_18024D9B0.c)
 * Callees:
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18024B528 @ 0x18024B528 (sub_18024B528.c)
 */

int __fastcall sub_18024E35C(__int64 a1)
{
  LSTATUS v2; // eax
  bool v3; // sf
  LSTATUS v4; // eax
  bool v5; // sf
  DWORD v6; // ebx
  int v7; // eax
  bool v8; // sf
  HKEY hKey; // [rsp+60h] [rbp-238h] BYREF
  DWORD pcchValueName; // [rsp+68h] [rbp-230h] BYREF
  DWORD cValues; // [rsp+6Ch] [rbp-22Ch] BYREF
  WCHAR pszValueName[264]; // [rsp+70h] [rbp-228h] BYREF

  unknown_libname_1(&hKey);
  v2 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch\\UpdateableLocalTemplates",
         0,
         0x20019u,
         &hKey);
  v3 = v2 < 0;
  if ( v2 > 0 )
    v3 = 1;
  if ( !v3 )
  {
    v4 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL);
    v5 = v4 < 0;
    if ( v4 > 0 )
      v5 = 1;
    if ( !v5 )
    {
      v6 = 0;
      do
      {
        if ( v6 >= cValues )
          break;
        pcchValueName = 260;
        v7 = SHEnumValueW(hKey, v6, pszValueName, &pcchValueName, 0LL, 0LL, 0LL);
        v8 = v7 < 0;
        if ( v7 > 0 )
        {
          v7 = (unsigned __int16)v7 | 0x80070000;
          v8 = v7 < 0;
        }
        if ( !v8 )
          v7 = sub_18024B528((_QWORD *)(a1 + 48), pszValueName);
        ++v6;
      }
      while ( v7 >= 0 );
    }
  }
  return sub_1800B1F58(&hKey);
}
