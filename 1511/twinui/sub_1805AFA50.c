/*
 * XREFs of sub_1805AFA50 @ 0x1805AFA50
 * Callers:
 *     sub_1805AE540 @ 0x1805AE540 (sub_1805AE540.c)
 *     sub_1805B64D0 @ 0x1805B64D0 (sub_1805B64D0.c)
 * Callees:
 *     sub_1802EC548 @ 0x1802EC548 (sub_1802EC548.c)
 *     sub_18034C798 @ 0x18034C798 (sub_18034C798.c)
 *     sub_1805B01AC @ 0x1805B01AC (sub_1805B01AC.c)
 */

__int64 __fastcall sub_1805AFA50(__int64 a1, int a2, _DWORD *a3, _DWORD *a4)
{
  int v8; // ecx
  unsigned int v9; // edx
  _DWORD *v10; // rax

  v8 = sub_1805B01AC(a1);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)a1 <= v9 >> 1 )
  {
    if ( *(_DWORD *)(a1 + 8) <= v9 >> 2 )
      goto LABEL_6;
  }
  else
  {
    v9 = 2 * v9 - 1;
  }
  v8 = sub_1802EC548(a1, v9);
LABEL_6:
  if ( v8 >= 0 )
  {
    v10 = (_DWORD *)sub_18034C798(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 4), a3);
    if ( *v10 == 1 )
    {
      if ( a2 )
        return (unsigned int)-2147024809;
      v10[2] = *a4;
    }
    else
    {
      if ( *v10 == 2 )
        --*(_DWORD *)(a1 + 8);
      v10[1] = *a3;
      v10[2] = *a4;
      *v10 = 1;
      ++*(_DWORD *)a1;
    }
    return 0;
  }
  return (unsigned int)v8;
}
