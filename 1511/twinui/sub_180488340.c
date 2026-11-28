/*
 * XREFs of sub_180488340 @ 0x180488340
 * Callers:
 *     sub_180487828 @ 0x180487828 (sub_180487828.c)
 *     sub_180487B54 @ 0x180487B54 (sub_180487B54.c)
 *     sub_180487CD4 @ 0x180487CD4 (sub_180487CD4.c)
 * Callees:
 *     sub_1800B1DE0 @ 0x1800B1DE0 (sub_1800B1DE0.c)
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     sub_1804886A8 @ 0x1804886A8 (sub_1804886A8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180488340(__int64 a1, __int64 a2, HKEY *a3)
{
  int v5; // ebx
  LSTATUS v6; // eax
  LSTATUS v7; // eax
  LSTATUS Key; // eax
  HKEY hKey; // [rsp+50h] [rbp-20h] BYREF
  __int64 v11[3]; // [rsp+58h] [rbp-18h] BYREF
  HKEY v12; // [rsp+A0h] [rbp+30h] BYREF
  HKEY phkResult; // [rsp+A8h] [rbp+38h] BYREF

  v11[1] = -2LL;
  *a3 = 0LL;
  v5 = sub_1804886A8(a1, v11);
  if ( v5 >= 0 )
  {
    hKey = 0LL;
    v5 = sub_1800B1DE0(v11[0], 0LL, 0x2001Fu, &hKey);
    if ( v5 >= 0 )
    {
      phkResult = 0LL;
      v6 = RegCreateKeyExW(hKey, L"PersistedPickerData", 0, 0LL, 0, 0x2001Fu, 0LL, &phkResult, 0LL);
      v5 = v6;
      if ( v6 > 0 )
        v5 = (unsigned __int16)v6 | 0x80070000;
      if ( v5 >= 0 )
      {
        v12 = 0LL;
        v7 = RegCreateKeyExW(phkResult, *(LPCWSTR *)(a1 + 8), 0, 0LL, 0, 0x2001Fu, 0LL, &v12, 0LL);
        v5 = v7;
        if ( v7 > 0 )
          v5 = (unsigned __int16)v7 | 0x80070000;
        if ( v5 >= 0 )
        {
          Key = RegCreateKeyExW(v12, *(LPCWSTR *)(a1 + 16), 0, 0LL, 0, 0x2001Fu, 0LL, a3, 0LL);
          v5 = Key;
          if ( Key > 0 )
            v5 = (unsigned __int16)Key | 0x80070000;
        }
        sub_1800B1F58(&v12);
      }
      sub_1800B1F58(&phkResult);
    }
    CloseState(v11[0]);
    sub_1800B1F58(&hKey);
  }
  return (unsigned int)v5;
}
