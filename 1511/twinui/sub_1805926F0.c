/*
 * XREFs of sub_1805926F0 @ 0x1805926F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_180592988 @ 0x180592988 (sub_180592988.c)
 *     sub_180592D50 @ 0x180592D50 (sub_180592D50.c)
 */

__int64 __fastcall sub_1805926F0(__int64 a1, __int64 a2, _QWORD *a3, DWORD *a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  signed int v8; // edi
  LSTATUS v9; // eax
  char *v10; // rbx
  int v11; // eax
  __int64 v12; // rcx
  DWORD v13; // eax
  __int64 v14; // rsi
  char *v16; // [rsp+60h] [rbp-10h] BYREF
  DWORD cSubKeys; // [rsp+B0h] [rbp+40h] BYREF
  HKEY hKey; // [rsp+B8h] [rbp+48h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  unknown_libname_1(&hKey);
  v8 = sub_180592D50(v7, v6, &hKey);
  if ( v8 >= 0 )
  {
    cSubKeys = 0;
    v9 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v8 = v9;
    if ( v9 > 0 )
      v8 = (unsigned __int16)v9 | 0x80070000;
    if ( v8 >= 0 )
    {
      v10 = 0LL;
      v16 = 0LL;
      if ( is_mul_ok(cSubKeys, 0x90uLL) )
      {
        v11 = sub_18004A584(cSubKeys, 1, 144LL * cSubKeys, (void **)&v16);
        v10 = v16;
        v8 = v11;
        if ( v11 >= 0 )
        {
          v13 = cSubKeys;
          v14 = 0LL;
          if ( cSubKeys )
          {
            while ( v8 >= 0 )
            {
              v8 = sub_180592988(v12, hKey, (unsigned int)v14, &v10[144 * v14]);
              v14 = (unsigned int)(v14 + 1);
              v13 = cSubKeys;
              if ( (unsigned int)v14 >= cSubKeys )
                goto LABEL_11;
            }
          }
          else
          {
LABEL_11:
            if ( v8 >= 0 )
            {
              *a4 = v13;
              *a3 = v10;
              v10 = 0LL;
            }
          }
        }
      }
      else
      {
        v8 = -2147024362;
      }
      CoTaskMemFree(v10);
    }
  }
  sub_1800B1F58(&hKey);
  return (unsigned int)v8;
}
