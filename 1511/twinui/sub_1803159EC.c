/*
 * XREFs of sub_1803159EC @ 0x1803159EC
 * Callers:
 *     sub_180318560 @ 0x180318560 (sub_180318560.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     sub_18031CC90 @ 0x18031CC90 (sub_18031CC90.c)
 *     sub_1803207D0 @ 0x1803207D0 (sub_1803207D0.c)
 */

__int64 __fastcall sub_1803159EC(__int64 a1, int a2, _OWORD *a3, _QWORD *a4)
{
  int v4; // r10d
  _QWORD *v5; // rdi
  unsigned __int64 v10; // r10
  __int64 v11; // rdx
  __int64 v12; // rax

  v4 = 0;
  v5 = (_QWORD *)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v10 = *(unsigned int *)(a1 + 4);
    *v5 = 0LL;
    if ( is_mul_ok(v10, 0x30uLL) )
      v4 = sub_18011FB90(a1, 64, 48 * v10, v5);
    else
      v4 = -2147024362;
  }
  if ( v4 < 0 )
    return (unsigned int)v4;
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
  v4 = sub_18031CC90(a1, v11);
LABEL_10:
  if ( v4 >= 0 )
  {
    v12 = sub_1803207D0(*v5, *(unsigned int *)(a1 + 4), a3);
    if ( *(_DWORD *)v12 == 1 )
    {
      if ( a2 )
        return (unsigned int)-2147024809;
      *(_QWORD *)(v12 + 40) = *a4;
    }
    else
    {
      if ( *(_DWORD *)v12 == 2 )
        --*(_DWORD *)(a1 + 8);
      *(_OWORD *)(v12 + 8) = *a3;
      *(_OWORD *)(v12 + 24) = a3[1];
      *(_QWORD *)(v12 + 40) = *a4;
      *(_DWORD *)v12 = 1;
      ++*(_DWORD *)a1;
    }
    return 0;
  }
  return (unsigned int)v4;
}
