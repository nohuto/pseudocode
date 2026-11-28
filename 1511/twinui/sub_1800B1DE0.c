/*
 * XREFs of sub_1800B1DE0 @ 0x1800B1DE0
 * Callers:
 *     sub_1800B1C74 @ 0x1800B1C74 (sub_1800B1C74.c)
 *     sub_180488340 @ 0x180488340 (sub_180488340.c)
 *     sub_1804884E4 @ 0x1804884E4 (sub_1804884E4.c)
 * Callees:
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 */

__int64 __fastcall sub_1800B1DE0(__int64 a1, const WCHAR *a2, REGSAM a3, HKEY *a4)
{
  int v8; // edi
  int v9; // edx
  int v10; // ecx
  LSTATUS v11; // eax
  LSTATUS Key; // eax
  LSTATUS v14; // eax
  HKEY hKey; // [rsp+58h] [rbp-18h] BYREF
  HKEY phkResult[2]; // [rsp+60h] [rbp-10h] BYREF
  int v17; // [rsp+A8h] [rbp+38h] BYREF

  *a4 = 0LL;
  v17 = 0;
  if ( (unsigned int)GetSystemAppDataKey(a1, 0LL, 0LL, &v17) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    v8 = sub_1800B1F90();
    if ( v8 == -2147024774 && v17 )
    {
      CoTaskMemFree(0LL);
      v8 = sub_1800B2050(v10, v9, 0, v17);
      if ( v8 >= 0 )
      {
        unknown_libname_1(&hKey);
        if ( (unsigned int)GetSystemAppDataKey(a1, &hKey, 0LL, &v17) || (v8 = sub_1800B1F90(), v8 >= 0) )
        {
          if ( a2 )
          {
            unknown_libname_1(phkResult);
            v11 = RegOpenKeyExW(hKey, 0LL, 0, 0x2001Fu, phkResult);
            v8 = v11;
            if ( v11 > 0 )
              v8 = (unsigned __int16)v11 | 0x80070000;
            if ( v8 >= 0 )
            {
              Key = RegCreateKeyExW(phkResult[0], a2, 0, 0LL, 0, a3, 0LL, a4, 0LL);
              v8 = Key;
              if ( Key > 0 )
                v8 = (unsigned __int16)Key | 0x80070000;
            }
            sub_1800B1F58(phkResult);
          }
          else
          {
            v14 = RegOpenKeyExW(hKey, 0LL, 0, a3, a4);
            v8 = v14;
            if ( v14 > 0 )
              v8 = (unsigned __int16)v14 | 0x80070000;
          }
        }
        sub_1800B1F58(&hKey);
      }
      CoTaskMemFree(0LL);
    }
  }
  return (unsigned int)v8;
}
