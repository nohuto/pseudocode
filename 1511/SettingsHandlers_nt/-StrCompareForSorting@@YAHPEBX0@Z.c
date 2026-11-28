/*
 * XREFs of ?StrCompareForSorting@@YAHPEBX0@Z @ 0x1800A35D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall StrCompareForSorting(unsigned __int16 **a1, _QWORD *a2)
{
  unsigned __int16 *v2; // rax
  __int64 v3; // r8
  unsigned __int16 v4; // cx

  v2 = *a1;
  v3 = *a2 - (_QWORD)*a1;
  while ( 1 )
  {
    v4 = *v2;
    if ( *v2 != *(unsigned __int16 *)((char *)v2 + v3) )
      break;
    ++v2;
    if ( !v4 )
      return 0LL;
  }
  return v4 < *(unsigned __int16 *)((char *)v2 + v3) ? -1 : 1;
}
