/*
 * XREFs of NtOfsCollateUlongs @ 0x1C010E030
 * Callers:
 *     TxfCompareViewIsoEntries @ 0x1C01F02E0 (TxfCompareViewIsoEntries.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtOfsCollateUlongs(unsigned int *a1, unsigned int *a2)
{
  unsigned int v2; // eax
  unsigned int v3; // r8d
  unsigned int *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdx
  unsigned int v7; // r9d
  unsigned int v8; // r10d

  v2 = *a1;
  v3 = 0;
  if ( *a1 != *a2 )
  {
    v3 = -1;
    if ( v2 > *a2 )
    {
      v2 = *a2;
      v3 = 1;
    }
  }
  v4 = (unsigned int *)*((_QWORD *)a1 + 1);
  v5 = *((_QWORD *)a2 + 1);
  if ( !v2 )
    return v3;
  v6 = v5 - (_QWORD)v4;
  while ( 1 )
  {
    v7 = *v4;
    v8 = *(unsigned int *)((char *)v4 + v6);
    if ( *v4 > v8 )
      return 1LL;
    ++v4;
    if ( v7 < v8 )
      break;
    v2 -= 4;
    if ( !v2 )
      return v3;
  }
  return 0xFFFFFFFFLL;
}
