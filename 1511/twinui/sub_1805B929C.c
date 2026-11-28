/*
 * XREFs of sub_1805B929C @ 0x1805B929C
 * Callers:
 *     sub_1805B2798 @ 0x1805B2798 (sub_1805B2798.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     sub_180348550 @ 0x180348550 (sub_180348550.c)
 *     sub_18034B398 @ 0x18034B398 (sub_18034B398.c)
 */

__int64 __fastcall sub_1805B929C(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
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
    if ( is_mul_ok(v9, 0x48uLL) )
      v4 = sub_18011FB90(a1, 64, 72 * v9, v5);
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
    v4 = sub_18034B398(a1, v11);
LABEL_11:
    if ( v4 >= 0 )
    {
      v12 = sub_180348550(*v5, *(_DWORD *)(a1 + 4), a3);
      if ( *(_DWORD *)v12 == 1 )
      {
        return (unsigned int)-2147024809;
      }
      else
      {
        if ( *(_DWORD *)v12 == 2 )
          --*(_DWORD *)(a1 + 8);
        *(_QWORD *)(v12 + 8) = *a3;
        *(_OWORD *)(v12 + 16) = *(_OWORD *)a4;
        *(_OWORD *)(v12 + 32) = *(_OWORD *)(a4 + 16);
        *(_OWORD *)(v12 + 48) = *(_OWORD *)(a4 + 32);
        *(_QWORD *)(v12 + 64) = *(_QWORD *)(a4 + 48);
        *(_DWORD *)v12 = 1;
        ++*(_DWORD *)a1;
        return 0;
      }
    }
  }
  return (unsigned int)v4;
}
