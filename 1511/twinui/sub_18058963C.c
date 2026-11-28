/*
 * XREFs of sub_18058963C @ 0x18058963C
 * Callers:
 *     sub_180587F24 @ 0x180587F24 (sub_180587F24.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800B3BC0 @ 0x1800B3BC0 (sub_1800B3BC0.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_18058A954 @ 0x18058A954 (sub_18058A954.c)
 */

__int64 __fastcall sub_18058963C(
        __int64 a1,
        LARGE_INTEGER *a2,
        _QWORD *a3,
        _BYTE *a4,
        PCWSTR pszItem,
        __int64 a6,
        const WCHAR *a7,
        char a8)
{
  PCWSTR v8; // rcx
  void *v9; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // edi
  unsigned __int64 v16; // r9
  int v17; // eax
  __int64 v19; // [rsp+20h] [rbp-48h]
  __int128 v20; // [rsp+30h] [rbp-38h] BYREF
  int v21; // [rsp+40h] [rbp-28h]
  __int64 v22; // [rsp+70h] [rbp+8h] BYREF
  void *v23; // [rsp+78h] [rbp+10h] BYREF

  v22 = a1;
  v8 = pszItem;
  v9 = 0LL;
  a2->QuadPart = 0LL;
  *a3 = 0LL;
  *a4 = 0;
  v15 = sub_1800B3BC0((__int64)v8, 0LL, &v23);
  if ( v15 >= 0 )
  {
    if ( a7 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( a7[v16] );
      v17 = sub_1800B2050(v14, v13, a7, v16, v19, a2);
    }
    else
    {
      if ( a6 )
      {
        sub_1800F83FC(&v22, a6);
        v21 = 21;
        v20 = xmmword_1805F5DC0;
        v15 = sub_1800F8508(&v22, &v20, a2);
        sub_1800F83B0(&v22);
        if ( v15 >= 0 )
          goto LABEL_10;
      }
      v17 = sub_18058A954(pszItem);
    }
    v15 = v17;
    if ( v17 < 0 )
    {
      v9 = v23;
      goto LABEL_12;
    }
LABEL_10:
    *a4 = a8;
    *a3 = v23;
LABEL_12:
    CoTaskMemFree(v9);
  }
  return (unsigned int)v15;
}
