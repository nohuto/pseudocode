/*
 * XREFs of sub_18034D1F8 @ 0x18034D1F8
 * Callers:
 *     sub_1801591D8 @ 0x1801591D8 (sub_1801591D8.c)
 *     sub_180349B80 @ 0x180349B80 (sub_180349B80.c)
 *     sub_18034CD00 @ 0x18034CD00 (sub_18034CD00.c)
 *     sub_180494620 @ 0x180494620 (sub_180494620.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     sub_18034130C @ 0x18034130C (sub_18034130C.c)
 *     sub_180341664 @ 0x180341664 (sub_180341664.c)
 */

__int64 __fastcall sub_18034D1F8(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  int v4; // edx
  __int64 *v5; // rdi
  unsigned __int64 v9; // rdx
  unsigned int v10; // ecx
  unsigned int v11; // edx
  __int64 v12; // rax

  v4 = 0;
  v5 = (__int64 *)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v9 = *(unsigned int *)(a1 + 4);
    *v5 = 0LL;
    if ( is_mul_ok(v9, 0x18uLL) )
      v4 = sub_18011FB90(a1, 64, 24 * v9, v5);
    else
      v4 = -2147024362;
  }
  if ( v4 >= 0 )
  {
    v10 = *(_DWORD *)(a1 + 4);
    if ( *(_DWORD *)a1 <= v10 >> 1 )
    {
      if ( *(_DWORD *)(a1 + 8) <= v10 >> 2 )
        goto LABEL_11;
      v11 = *(_DWORD *)(a1 + 4);
    }
    else
    {
      v11 = 2 * v10 - 1;
    }
    v4 = sub_18034130C(a1, v11);
LABEL_11:
    if ( v4 >= 0 )
    {
      v12 = sub_180341664(*v5, *(_DWORD *)(a1 + 4), a3);
      if ( *(_DWORD *)v12 == 1 )
      {
        return (unsigned int)-2147024809;
      }
      else
      {
        if ( *(_DWORD *)v12 == 2 )
          --*(_DWORD *)(a1 + 8);
        *(_QWORD *)(v12 + 8) = *a3;
        *(_QWORD *)(v12 + 16) = *a4;
        *(_DWORD *)v12 = 1;
        ++*(_DWORD *)a1;
        return 0;
      }
    }
  }
  return (unsigned int)v4;
}
