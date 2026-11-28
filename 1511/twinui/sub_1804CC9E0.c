/*
 * XREFs of sub_1804CC9E0 @ 0x1804CC9E0
 * Callers:
 *     sub_1804CDBEC @ 0x1804CDBEC (sub_1804CDBEC.c)
 *     sub_18055F9F0 @ 0x18055F9F0 (sub_18055F9F0.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18022CE4C @ 0x18022CE4C (sub_18022CE4C.c)
 *     sub_1804CCBB8 @ 0x1804CCBB8 (sub_1804CCBB8.c)
 */

__int64 __fastcall sub_1804CC9E0(_WORD *a1, size_t a2, const WCHAR *a3, _QWORD *a4, size_t *a5, int a6)
{
  int v9; // ebx
  _WORD *v10; // rbp
  size_t v11; // rsi
  const WCHAR *v12; // rax
  int v13; // eax
  size_t v14; // rcx
  _WORD *v16; // [rsp+30h] [rbp-38h] BYREF
  size_t v17; // [rsp+38h] [rbp-30h] BYREF

  v9 = 0;
  if ( (a6 & 0x100) != 0 )
  {
    if ( !a1 && a2 || a2 > 0x7FFFFFFF )
      v9 = -2147024809;
  }
  else if ( a2 - 1 > 0x7FFFFFFE )
  {
    v9 = -2147024809;
  }
  if ( v9 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    v16 = a1;
    v10 = a1;
    v17 = a2;
    v11 = a2;
    if ( (a6 & 0x100) != 0 )
    {
      v12 = &pszDefault;
      if ( a3 )
        v12 = a3;
      a3 = v12;
    }
    v9 = 0;
    if ( (a6 & 0xFFFFE000) != 0 )
    {
      v9 = -2147024809;
      if ( a2 )
        *a1 = 0;
    }
    else if ( a2 )
    {
      v17 = 0LL;
      v13 = sub_1804CCBB8(a1, a2, &v17, a3);
      v14 = v17;
      v9 = v13;
      v11 = a2 - v17;
      v17 = a2 - v17;
      v10 = &a1[v14];
      v16 = v10;
      if ( v13 >= 0 )
      {
        if ( (a6 & 0x200) != 0 && v11 > 1 && 2 * v11 > 2 )
          memset(v10 + 1, (unsigned __int8)a6, 2 * v11 - 2);
        goto LABEL_21;
      }
    }
    else
    {
      if ( !*a3 )
      {
LABEL_21:
        if ( a4 )
          *a4 = v10;
        if ( a5 )
          *a5 = v11;
        return (unsigned int)v9;
      }
      v9 = a1 != 0LL ? -2147024774 : -2147024809;
    }
    if ( (a6 & 0x1C00) != 0 && a2 )
    {
      sub_18022CE4C(a1, 2 * a2, (__int64)a3, &v16, &v17, a6);
      v10 = v16;
      v11 = v17;
    }
    if ( (int)(v9 + 0x80000000) < 0 || v9 == -2147024774 )
      goto LABEL_21;
  }
  return (unsigned int)v9;
}
