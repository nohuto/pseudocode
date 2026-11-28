/*
 * XREFs of sub_1800C6500 @ 0x1800C6500
 * Callers:
 *     sub_1800C62DC @ 0x1800C62DC (sub_1800C62DC.c)
 *     sub_1800C63F0 @ 0x1800C63F0 (sub_1800C63F0.c)
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 *     sub_18012D2A8 @ 0x18012D2A8 (sub_18012D2A8.c)
 *     sub_18012D3A0 @ 0x18012D3A0 (sub_18012D3A0.c)
 *     sub_18012D504 @ 0x18012D504 (sub_18012D504.c)
 *     sub_18012D698 @ 0x18012D698 (sub_18012D698.c)
 *     sub_18012DB30 @ 0x18012DB30 (sub_18012DB30.c)
 *     sub_180148474 @ 0x180148474 (sub_180148474.c)
 *     sub_18022AC20 @ 0x18022AC20 (sub_18022AC20.c)
 *     sub_18022AD18 @ 0x18022AD18 (sub_18022AD18.c)
 *     sub_18022AE28 @ 0x18022AE28 (sub_18022AE28.c)
 *     sub_18022D918 @ 0x18022D918 (sub_18022D918.c)
 *     sub_18022DA04 @ 0x18022DA04 (sub_18022DA04.c)
 *     sub_18022DB10 @ 0x18022DB10 (sub_18022DB10.c)
 *     sub_18022DC64 @ 0x18022DC64 (sub_18022DC64.c)
 *     sub_18022DE20 @ 0x18022DE20 (sub_18022DE20.c)
 *     sub_18022DF0C @ 0x18022DF0C (sub_18022DF0C.c)
 *     sub_18022DFF8 @ 0x18022DFF8 (sub_18022DFF8.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18022CE4C @ 0x18022CE4C (sub_18022CE4C.c)
 */

__int64 sub_1800C6500(
        wchar_t *a1,
        unsigned __int64 a2,
        wchar_t **a3,
        unsigned __int64 *a4,
        int a5,
        wchar_t *Format,
        ...)
{
  wchar_t *v7; // rax
  int v10; // r10d
  wchar_t *v11; // rsi
  unsigned __int64 v12; // rdi
  wchar_t *v13; // r8
  int v14; // r15d
  unsigned __int64 v15; // rbx
  int v16; // eax
  __int64 result; // rax
  wchar_t *v18; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v19; // [rsp+38h] [rbp-50h] BYREF
  va_list va; // [rsp+C0h] [rbp+38h] BYREF

  va_start(va, Format);
  v7 = a1;
  v10 = 0;
  if ( (a5 & 0x100) != 0 )
  {
    if ( !a1 && a2 || a2 > 0x7FFFFFFF )
      v10 = -2147024809;
  }
  else
  {
    if ( a2 - 1 > 0x7FFFFFFE )
      v10 = -2147024809;
    v7 = a1;
  }
  if ( v10 >= 0 )
  {
    v11 = v7;
    v12 = a2;
    v18 = v7;
    v19 = a2;
    if ( (a5 & 0x100) != 0 )
    {
      v13 = (wchar_t *)&pszDefault;
      if ( Format )
        v13 = Format;
      v7 = a1;
    }
    else
    {
      v13 = Format;
    }
    v14 = 0;
    if ( (a5 & 0xFFFFE000) != 0 )
    {
      v14 = -2147024809;
      if ( a2 )
        *v7 = 0;
      goto LABEL_30;
    }
    if ( !a2 )
    {
      if ( !*v13 )
      {
LABEL_16:
        if ( a3 )
          *a3 = v11;
        result = (unsigned int)v14;
        if ( a4 )
          *a4 = v12;
        return result;
      }
      v14 = -2147024774;
      if ( !v7 )
        v14 = -2147024809;
LABEL_30:
      if ( (a5 & 0x1C00) != 0 && a2 )
      {
        sub_18022CE4C(v7, 2 * a2, v13, &v18, &v19, a5);
        v11 = v18;
        v12 = v19;
      }
      if ( (int)(v14 + 0x80000000) >= 0 && v14 != -2147024774 )
        return (unsigned int)v14;
      goto LABEL_16;
    }
    v15 = a2 - 1;
    v16 = vsnwprintf(v7, a2 - 1, v13, va);
    if ( v16 < 0 || v16 > v15 )
    {
      v14 = -2147024774;
    }
    else if ( v16 != v15 )
    {
      v15 = v16;
      v7 = a1;
      goto LABEL_14;
    }
    v7 = a1;
    a1[v15] = 0;
LABEL_14:
    v12 = a2 - v15;
    v11 = &v7[v15];
    v18 = v11;
    v19 = a2 - v15;
    if ( v14 >= 0 )
    {
      if ( (a5 & 0x200) != 0 && v12 > 1 && 2 * v12 > 2 )
        memset(v11 + 1, (unsigned __int8)a5, 2 * v12 - 2);
      goto LABEL_16;
    }
    goto LABEL_30;
  }
  if ( a2 )
    *v7 = 0;
  return (unsigned int)v10;
}
