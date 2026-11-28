/*
 * XREFs of sub_1802842DC @ 0x1802842DC
 * Callers:
 *     sub_180284BD0 @ 0x180284BD0 (sub_180284BD0.c)
 * Callees:
 *     sub_180284570 @ 0x180284570 (sub_180284570.c)
 */

__int64 __fastcall sub_1802842DC(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return sub_180284570(*(_QWORD *)a1);
  }
  return result;
}
