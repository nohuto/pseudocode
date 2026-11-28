/*
 * XREFs of _FindAssocPropKey @ 0x1801030F0
 * Callers:
 *     AssocGetDetailsOfPropKeyEx @ 0x180123F54 (AssocGetDetailsOfPropKeyEx.c)
 *     AssocGetPropListForExt @ 0x1801372F0 (AssocGetPropListForExt.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindAssocPropKey(__int64 a1, unsigned int *a2)
{
  unsigned int v3; // r8d
  int v4; // r9d
  __int64 v5; // rcx
  __int64 v7; // rax

  *a2 = 0;
  v3 = 0;
  v4 = -2147467259;
  do
  {
    if ( v3 >= 0x14 )
      break;
    v5 = *((_QWORD *)&off_1805B47E0 + 4 * v3);
    if ( *(_DWORD *)(a1 + 16) == *(_DWORD *)(v5 + 16) )
    {
      v7 = *(_QWORD *)a1 - *(_QWORD *)v5;
      if ( *(_QWORD *)a1 == *(_QWORD *)v5 )
        v7 = *(_QWORD *)(a1 + 8) - *(_QWORD *)(v5 + 8);
      if ( !v7 )
      {
        v4 = 0;
        *a2 = v3;
      }
    }
    ++v3;
  }
  while ( v4 < 0 );
  return (unsigned int)v4;
}
