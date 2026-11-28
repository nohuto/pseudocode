/*
 * XREFs of sub_1805C6354 @ 0x1805C6354
 * Callers:
 *     sub_1805C620C @ 0x1805C620C (sub_1805C620C.c)
 * Callees:
 *     sub_1805C6404 @ 0x1805C6404 (sub_1805C6404.c)
 *     sub_1805C644C @ 0x1805C644C (sub_1805C644C.c)
 *     sub_1805C6514 @ 0x1805C6514 (sub_1805C6514.c)
 */

__int64 __fastcall sub_1805C6354(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  int v7; // ecx
  unsigned int v8; // r10d
  __int64 v9; // rdx
  __int64 v10; // rax

  v7 = sub_1805C6404(a1);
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
  v7 = sub_1805C644C(a1, v9);
LABEL_7:
  if ( v7 >= 0 )
  {
    v10 = sub_1805C6514(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), a3);
    if ( *(_DWORD *)v10 == 1 )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      if ( *(_DWORD *)v10 == 2 )
        --*(_DWORD *)(a1 + 8);
      *(_DWORD *)(v10 + 4) = *a3;
      *(_QWORD *)(v10 + 8) = *(_QWORD *)a4;
      *(_BYTE *)(v10 + 16) = *(_BYTE *)(a4 + 8);
      *(_DWORD *)v10 = 1;
      ++*(_DWORD *)a1;
      return 0;
    }
  }
  return (unsigned int)v7;
}
