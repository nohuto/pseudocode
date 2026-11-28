/*
 * XREFs of sub_18022483C @ 0x18022483C
 * Callers:
 *     sub_180224A94 @ 0x180224A94 (sub_180224A94.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     sub_18034130C @ 0x18034130C (sub_18034130C.c)
 *     sub_180341664 @ 0x180341664 (sub_180341664.c)
 */

__int64 __fastcall sub_18022483C(__int64 a1, __int64 a2, _QWORD *a3, __int64 *a4)
{
  int v4; // ebx
  _QWORD *v5; // rsi
  unsigned __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rax
  _DWORD *v12; // rsi

  v4 = 0;
  v5 = (_QWORD *)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v9 = *(unsigned int *)(a1 + 4);
    *v5 = 0LL;
    if ( is_mul_ok(v9, 0x18uLL) )
      v4 = sub_18011FB90(a1, 64, 24 * v9, (_QWORD *)(a1 + 16));
    else
      v4 = -2147024362;
  }
  if ( v4 >= 0 )
  {
    v10 = *(unsigned int *)(a1 + 4);
    if ( *(_DWORD *)a1 <= *(_DWORD *)(a1 + 4) >> 1 )
    {
      if ( *(_DWORD *)(a1 + 8) <= (unsigned int)v10 >> 2 )
        goto LABEL_10;
    }
    else
    {
      v10 = (unsigned int)(2 * v10 - 1);
    }
    v4 = sub_18034130C(a1, v10);
LABEL_10:
    if ( v4 >= 0 )
    {
      v11 = sub_180341664(*v5, *(unsigned int *)(a1 + 4), a3);
      v12 = (_DWORD *)v11;
      if ( *(_DWORD *)v11 == 1 )
      {
        v4 = 0;
        sub_180006C98((__int64 *)(v11 + 16), a4);
      }
      else
      {
        if ( *(_DWORD *)v11 == 2 )
          --*(_DWORD *)(a1 + 8);
        *(_QWORD *)(v11 + 8) = *a3;
        *(_QWORD *)(v11 + 16) = *a4;
        sub_180007414((_QWORD *)(v11 + 16));
        *v12 = 1;
        ++*(_DWORD *)a1;
        return 0;
      }
    }
  }
  return (unsigned int)v4;
}
