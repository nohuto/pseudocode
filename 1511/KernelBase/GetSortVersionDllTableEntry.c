/*
 * XREFs of GetSortVersionDllTableEntry @ 0x180038014
 * Callers:
 *     MakeSortHashNode @ 0x180037BB0 (MakeSortHashNode.c)
 *     GetSortVersionHandle @ 0x180037F34 (GetSortVersionHandle.c)
 *     DestroySortingGlobals @ 0x1800AEB20 (DestroySortingGlobals.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall GetSortVersionDllTableEntry(__int64 a1)
{
  int v1; // r8d
  _QWORD *i; // r9

  v1 = 0;
  for ( i = g_pSortVersionDlls; ; ++i )
  {
    if ( !*i )
      return 0LL;
    if ( ((*(_DWORD *)(a1 + 4) ^ *(_DWORD *)*i) & 0xFFFFFF00) == 0 )
      break;
    if ( ++v1 >= 10 )
      return 0LL;
  }
  return (_DWORD *)*i;
}
