/*
 * XREFs of sub_1805AFC7C @ 0x1805AFC7C
 * Callers:
 *     sub_1805AD6D0 @ 0x1805AD6D0 (sub_1805AD6D0.c)
 *     sub_1805AD950 @ 0x1805AD950 (sub_1805AD950.c)
 *     sub_1805B05A4 @ 0x1805B05A4 (sub_1805B05A4.c)
 * Callees:
 *     sub_1805B01F4 @ 0x1805B01F4 (sub_1805B01F4.c)
 *     sub_1805B04DC @ 0x1805B04DC (sub_1805B04DC.c)
 *     sub_1805B0B50 @ 0x1805B0B50 (sub_1805B0B50.c)
 */

__int64 __fastcall sub_1805AFC7C(__int64 a1, int a2, _QWORD *a3, _OWORD *a4)
{
  int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int128 v11; // xmm0

  v8 = sub_1805B01F4();
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = *(unsigned int *)(a1 + 4);
  if ( *(_DWORD *)a1 <= *(_DWORD *)(a1 + 4) >> 1 )
  {
    if ( *(_DWORD *)(a1 + 8) <= (unsigned int)v9 >> 2 )
      goto LABEL_6;
  }
  else
  {
    v9 = (unsigned int)(2 * v9 - 1);
  }
  v8 = sub_1805B04DC(a1, v9);
LABEL_6:
  if ( v8 >= 0 )
  {
    v10 = sub_1805B0B50(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), a3);
    if ( *(_DWORD *)v10 == 1 )
    {
      if ( a2 )
        return (unsigned int)-2147024809;
      *(_OWORD *)(v10 + 16) = *a4;
    }
    else
    {
      if ( *(_DWORD *)v10 == 2 )
        --*(_DWORD *)(a1 + 8);
      *(_QWORD *)(v10 + 8) = *a3;
      v11 = *a4;
      *(_DWORD *)v10 = 1;
      *(_OWORD *)(v10 + 16) = v11;
      ++*(_DWORD *)a1;
    }
    return 0;
  }
  return (unsigned int)v8;
}
