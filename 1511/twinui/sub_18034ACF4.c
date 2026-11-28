/*
 * XREFs of sub_18034ACF4 @ 0x18034ACF4
 * Callers:
 *     sub_18034AB28 @ 0x18034AB28 (sub_18034AB28.c)
 * Callees:
 *     sub_18033DDC8 @ 0x18033DDC8 (sub_18033DDC8.c)
 *     sub_180348550 @ 0x180348550 (sub_180348550.c)
 *     sub_18034B398 @ 0x18034B398 (sub_18034B398.c)
 */

__int64 __fastcall sub_18034ACF4(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  int v7; // ecx
  unsigned int v8; // r9d
  __int64 v9; // rdx
  __int64 v10; // rax

  v7 = sub_18033DDC8(a1);
  if ( v7 < 0 )
    return (unsigned int)v7;
  v8 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)a1 <= v8 >> 1 )
  {
    if ( *(_DWORD *)(a1 + 8) <= v8 >> 2 )
      goto LABEL_7;
    v9 = v8;
  }
  else
  {
    v9 = 2 * v8 - 1;
  }
  v7 = sub_18034B398(a1, v9);
LABEL_7:
  if ( v7 >= 0 )
  {
    v10 = sub_180348550(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 4), a3);
    if ( *(_DWORD *)v10 == 1 )
    {
      *(_OWORD *)(v10 + 16) = *(_OWORD *)a4;
      *(_OWORD *)(v10 + 32) = *(_OWORD *)(a4 + 16);
      *(_OWORD *)(v10 + 48) = *(_OWORD *)(a4 + 32);
      *(_QWORD *)(v10 + 64) = *(_QWORD *)(a4 + 48);
    }
    else
    {
      if ( *(_DWORD *)v10 == 2 )
        --*(_DWORD *)(a1 + 8);
      *(_QWORD *)(v10 + 8) = *a3;
      *(_OWORD *)(v10 + 16) = *(_OWORD *)a4;
      *(_OWORD *)(v10 + 32) = *(_OWORD *)(a4 + 16);
      *(_OWORD *)(v10 + 48) = *(_OWORD *)(a4 + 32);
      *(_QWORD *)(v10 + 64) = *(_QWORD *)(a4 + 48);
      *(_DWORD *)v10 = 1;
      ++*(_DWORD *)a1;
    }
    return 0;
  }
  return (unsigned int)v7;
}
