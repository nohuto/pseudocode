/*
 * XREFs of sub_18058F408 @ 0x18058F408
 * Callers:
 *     sub_18058E98C @ 0x18058E98C (sub_18058E98C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     sub_18058DF48 @ 0x18058DF48 (sub_18058DF48.c)
 *     sub_18058F60C @ 0x18058F60C (sub_18058F60C.c)
 *     sub_1805A14F8 @ 0x1805A14F8 (sub_1805A14F8.c)
 */

__int64 __fastcall sub_18058F408(__int64 a1, int a2, _QWORD *a3, __int64 *a4)
{
  int v4; // ebx
  _QWORD *v5; // rsi
  unsigned __int64 v10; // r10
  __int64 v11; // rdx
  __int64 v12; // rax
  _DWORD *v13; // rsi

  v4 = 0;
  v5 = (_QWORD *)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v10 = *(unsigned int *)(a1 + 4);
    *v5 = 0LL;
    if ( is_mul_ok(v10, 0x18uLL) )
      v4 = sub_18011FB90(a1, 64, 24 * v10, (_QWORD *)(a1 + 16));
    else
      v4 = -2147024362;
  }
  if ( v4 >= 0 )
  {
    v11 = *(unsigned int *)(a1 + 4);
    if ( *(_DWORD *)a1 <= *(_DWORD *)(a1 + 4) >> 1 )
    {
      if ( *(_DWORD *)(a1 + 8) <= (unsigned int)v11 >> 2 )
        goto LABEL_10;
    }
    else
    {
      v11 = (unsigned int)(2 * v11 - 1);
    }
    v4 = sub_1805A14F8(a1, v11);
LABEL_10:
    if ( v4 >= 0 )
    {
      v12 = sub_18058F60C(*v5, *(unsigned int *)(a1 + 4), a3);
      v13 = (_DWORD *)v12;
      if ( *(_DWORD *)v12 == 1 )
      {
        if ( a2 )
        {
          return (unsigned int)-2147024809;
        }
        else
        {
          v4 = 0;
          sub_18058DF48((__int64 *)(v12 + 16), a4);
        }
      }
      else
      {
        if ( *(_DWORD *)v12 == 2 )
          --*(_DWORD *)(a1 + 8);
        *(_QWORD *)(v12 + 8) = *a3;
        *(_QWORD *)(v12 + 16) = *a4;
        sub_180007414((_QWORD *)(v12 + 16));
        *v13 = 1;
        ++*(_DWORD *)a1;
        return 0;
      }
    }
  }
  return (unsigned int)v4;
}
