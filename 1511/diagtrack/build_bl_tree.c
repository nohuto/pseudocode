/*
 * XREFs of build_bl_tree @ 0x180018D04
 * Callers:
 *     _tr_flush_block @ 0x1800197E4 (_tr_flush_block.c)
 * Callees:
 *     scan_tree @ 0x180018D84 (scan_tree.c)
 *     build_tree @ 0x180019900 (build_tree.c)
 */

__int64 __fastcall build_bl_tree(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 i; // rdx

  scan_tree(a1, a1 + 180, *(unsigned int *)(a1 + 2880));
  scan_tree(v2, v2 + 2472, *(unsigned int *)(v2 + 2904));
  build_tree(v3, v3 + 2920);
  result = 18LL;
  for ( i = 18LL; i >= 3; --i )
  {
    if ( *(_WORD *)(a1 + 4LL * byte_180126338[i] + 2718) )
      break;
    result = (unsigned int)(result - 1);
  }
  *(_DWORD *)(a1 + 5880) += result + 2 * result + 17;
  return result;
}
