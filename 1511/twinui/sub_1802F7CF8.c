/*
 * XREFs of sub_1802F7CF8 @ 0x1802F7CF8
 * Callers:
 *     sub_1802F922C @ 0x1802F922C (sub_1802F922C.c)
 *     sub_1802F953C @ 0x1802F953C (sub_1802F953C.c)
 *     sub_1805AEF80 @ 0x1805AEF80 (sub_1805AEF80.c)
 *     sub_1805AF720 @ 0x1805AF720 (sub_1805AF720.c)
 *     sub_1805BDB84 @ 0x1805BDB84 (sub_1805BDB84.c)
 * Callees:
 *     sub_1802F7FE4 @ 0x1802F7FE4 (sub_1802F7FE4.c)
 *     sub_1802F9BC4 @ 0x1802F9BC4 (sub_1802F9BC4.c)
 *     sub_1802F9E2C @ 0x1802F9E2C (sub_1802F9E2C.c)
 */

__int64 __fastcall sub_1802F7CF8(__int64 a1, int a2, _DWORD *a3, __int64 a4)
{
  int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // rax

  v8 = sub_1802F7FE4();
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
  v8 = sub_1802F9BC4(a1, v9);
LABEL_6:
  if ( v8 >= 0 )
  {
    v10 = sub_1802F9E2C(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), a3);
    if ( *(_DWORD *)v10 == 1 )
    {
      if ( a2 )
        return (unsigned int)-2147024809;
      *(_OWORD *)(v10 + 8) = *(_OWORD *)a4;
      *(_OWORD *)(v10 + 24) = *(_OWORD *)(a4 + 16);
      *(_OWORD *)(v10 + 40) = *(_OWORD *)(a4 + 32);
      *(_QWORD *)(v10 + 56) = *(_QWORD *)(a4 + 48);
    }
    else
    {
      if ( *(_DWORD *)v10 == 2 )
        --*(_DWORD *)(a1 + 8);
      *(_DWORD *)(v10 + 4) = *a3;
      *(_OWORD *)(v10 + 8) = *(_OWORD *)a4;
      *(_OWORD *)(v10 + 24) = *(_OWORD *)(a4 + 16);
      *(_OWORD *)(v10 + 40) = *(_OWORD *)(a4 + 32);
      *(_QWORD *)(v10 + 56) = *(_QWORD *)(a4 + 48);
      *(_DWORD *)v10 = 1;
      ++*(_DWORD *)a1;
    }
    return 0;
  }
  return (unsigned int)v8;
}
