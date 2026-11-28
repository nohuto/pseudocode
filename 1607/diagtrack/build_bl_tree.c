/*
 * XREFs of build_bl_tree @ 0x18003A684
 * Callers:
 *     _tr_flush_block @ 0x18003B1B8 (_tr_flush_block.c)
 * Callees:
 *     scan_tree @ 0x18003A708 (scan_tree.c)
 *     build_tree @ 0x18003B2E0 (build_tree.c)
 */

__int64 __fastcall build_bl_tree(unsigned int *a1)
{
  __int64 result; // rax
  __int64 i; // rdx

  scan_tree(a1, a1 + 45, a1[720]);
  scan_tree(a1, a1 + 618, a1[726]);
  build_tree(a1, a1 + 730);
  result = 18LL;
  for ( i = 18LL; i >= 3; --i )
  {
    if ( HIWORD(a1[byte_180165EA8[i] + 679]) )
      break;
    result = (unsigned int)(result - 1);
  }
  a1[1470] += result + 2 * result + 17;
  return result;
}
