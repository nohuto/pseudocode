/*
 * XREFs of sub_1803802E4 @ 0x1803802E4
 * Callers:
 *     sub_18038024C @ 0x18038024C (sub_18038024C.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     sub_180350554 @ 0x180350554 (sub_180350554.c)
 *     sub_1805BCCB0 @ 0x1805BCCB0 (sub_1805BCCB0.c)
 */

__int64 __fastcall sub_1803802E4(__int64 a1, __int64 a2, _DWORD *a3, __int64 *a4)
{
  int v4; // ebx
  _QWORD *v5; // rsi
  unsigned __int64 v9; // rdx
  unsigned int v10; // edx
  __int64 v11; // rax
  _DWORD *v12; // rsi

  v4 = 0;
  v5 = (_QWORD *)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v9 = *(unsigned int *)(a1 + 4);
    *v5 = 0LL;
    if ( is_mul_ok(v9, 0x10uLL) )
      v4 = sub_18011FB90(a1, 64, 16 * v9, (_QWORD *)(a1 + 16));
    else
      v4 = -2147024362;
  }
  if ( v4 >= 0 )
  {
    v10 = *(_DWORD *)(a1 + 4);
    if ( *(_DWORD *)a1 <= v10 >> 1 )
    {
      if ( *(_DWORD *)(a1 + 8) <= v10 >> 2 )
        goto LABEL_10;
    }
    else
    {
      v10 = 2 * v10 - 1;
    }
    v4 = sub_180350554(a1, v10);
LABEL_10:
    if ( v4 >= 0 )
    {
      v11 = sub_1805BCCB0(*v5, *(unsigned int *)(a1 + 4), a3);
      v12 = (_DWORD *)v11;
      if ( *(_DWORD *)v11 == 1 )
      {
        v4 = 0;
        sub_180006C98((__int64 *)(v11 + 8), a4);
      }
      else
      {
        if ( *(_DWORD *)v11 == 2 )
          --*(_DWORD *)(a1 + 8);
        *(_DWORD *)(v11 + 4) = *a3;
        *(_QWORD *)(v11 + 8) = *a4;
        sub_180007414((_QWORD *)(v11 + 8));
        *v12 = 1;
        ++*(_DWORD *)a1;
        return 0;
      }
    }
  }
  return (unsigned int)v4;
}
