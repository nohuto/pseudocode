/*
 * XREFs of sub_180592830 @ 0x180592830
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_180592A90 @ 0x180592A90 (sub_180592A90.c)
 *     sub_180592D50 @ 0x180592D50 (sub_180592D50.c)
 */

__int64 __fastcall sub_180592830(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rcx
  signed int v8; // ebx
  LSTATUS v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  DWORD cSubKeys; // [rsp+60h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-10h] BYREF

  unknown_libname_1(&hKey);
  v8 = sub_180592D50(v7, 2LL, &hKey);
  if ( v8 >= 0 )
  {
    cSubKeys = 0;
    v9 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v8 = v9;
    if ( v9 > 0 )
      v8 = (unsigned __int16)v9 | 0x80070000;
    if ( v8 >= 0 )
    {
      if ( cSubKeys )
        v8 = sub_180592A90(v10, hKey, v11, a2, a3, a4);
      else
        v8 = -2147023728;
    }
  }
  sub_1800B1F58(&hKey);
  return (unsigned int)v8;
}
