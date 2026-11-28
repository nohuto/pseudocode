/*
 * XREFs of sub_1804884E4 @ 0x1804884E4
 * Callers:
 *     sub_180487618 @ 0x180487618 (sub_180487618.c)
 *     sub_180487698 @ 0x180487698 (sub_180487698.c)
 *     sub_1804877B4 @ 0x1804877B4 (sub_1804877B4.c)
 *     sub_180487828 @ 0x180487828 (sub_180487828.c)
 * Callees:
 *     sub_1800B1DE0 @ 0x1800B1DE0 (sub_1800B1DE0.c)
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     sub_1804886A8 @ 0x1804886A8 (sub_1804886A8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804884E4(__int64 a1, REGSAM a2, HKEY *a3)
{
  int v6; // ebx
  LSTATUS v7; // eax
  LSTATUS v8; // eax
  LSTATUS v9; // eax
  HKEY hKey; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12[3]; // [rsp+38h] [rbp-18h] BYREF
  HKEY v13; // [rsp+80h] [rbp+30h] BYREF
  HKEY phkResult; // [rsp+88h] [rbp+38h] BYREF

  v12[1] = -2LL;
  *a3 = 0LL;
  v6 = sub_1804886A8(a1, v12);
  if ( v6 >= 0 )
  {
    hKey = 0LL;
    v6 = sub_1800B1DE0(v12[0], 0LL, 0x2001Fu, &hKey);
    if ( v6 >= 0 )
    {
      phkResult = 0LL;
      v7 = RegOpenKeyExW(hKey, L"PersistedPickerData", 0, a2, &phkResult);
      v6 = v7;
      if ( v7 > 0 )
        v6 = (unsigned __int16)v7 | 0x80070000;
      if ( v6 >= 0 )
      {
        v13 = 0LL;
        v8 = RegOpenKeyExW(phkResult, *(LPCWSTR *)(a1 + 8), 0, a2, &v13);
        v6 = v8;
        if ( v8 > 0 )
          v6 = (unsigned __int16)v8 | 0x80070000;
        if ( v6 >= 0 )
        {
          v9 = RegOpenKeyExW(v13, *(LPCWSTR *)(a1 + 16), 0, a2, a3);
          v6 = v9;
          if ( v9 > 0 )
            v6 = (unsigned __int16)v9 | 0x80070000;
        }
        sub_1800B1F58(&v13);
      }
      sub_1800B1F58(&phkResult);
    }
    CloseState(v12[0]);
    sub_1800B1F58(&hKey);
  }
  return (unsigned int)v6;
}
