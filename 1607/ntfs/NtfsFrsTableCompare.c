/*
 * XREFs of NtfsFrsTableCompare @ 0x1C0176AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsFrsTableCompare(_RTL_AVL_TABLE *a1, _DWORD *a2, _DWORD *a3)
{
  if ( *a2 == *a3 )
    return 2LL;
  else
    return *a2 > *a3;
}
