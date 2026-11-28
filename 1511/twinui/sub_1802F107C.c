/*
 * XREFs of sub_1802F107C @ 0x1802F107C
 * Callers:
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 * Callees:
 *     sub_1802EC548 @ 0x1802EC548 (sub_1802EC548.c)
 *     sub_18034C798 @ 0x18034C798 (sub_18034C798.c)
 *     sub_1805B01AC @ 0x1805B01AC (sub_1805B01AC.c)
 */

__int64 __fastcall sub_1802F107C(__int64 a1, __int64 a2, _DWORD *a3, _BYTE *a4)
{
  int v7; // ecx
  unsigned int v8; // r10d
  unsigned int v9; // edx
  __int64 v10; // rax

  v7 = sub_1805B01AC(a1);
  if ( v7 < 0 )
    return (unsigned int)v7;
  v8 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)a1 <= v8 >> 1 )
  {
    if ( *(_DWORD *)(a1 + 8) <= v8 >> 2 )
      goto LABEL_7;
    v9 = *(_DWORD *)(a1 + 4);
  }
  else
  {
    v9 = 2 * v8 - 1;
  }
  v7 = sub_1802EC548(a1, v9);
LABEL_7:
  if ( v7 >= 0 )
  {
    v10 = sub_18034C798(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), a3);
    if ( *(_DWORD *)v10 == 1 )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      if ( *(_DWORD *)v10 == 2 )
        --*(_DWORD *)(a1 + 8);
      *(_DWORD *)(v10 + 4) = *a3;
      *(_BYTE *)(v10 + 8) = *a4;
      *(_DWORD *)v10 = 1;
      ++*(_DWORD *)a1;
      return 0;
    }
  }
  return (unsigned int)v7;
}
