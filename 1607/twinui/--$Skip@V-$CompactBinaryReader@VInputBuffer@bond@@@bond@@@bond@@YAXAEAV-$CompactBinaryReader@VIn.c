/*
 * XREFs of ??$Skip@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBVRuntimeSchema@0@AEBUnothrow_t@std@@@Z @ 0x1803B6110
 * Callers:
 *     ??1?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1803C1C50 (--1-$value@XAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 * Callees:
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1803CADD8 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 */

__int64 __fastcall bond::Skip<bond::CompactBinaryReader<bond::InputBuffer>>(bond::InputBuffer *a1)
{
  __int64 result; // rax

  try
  {
    result = bond::CompactBinaryReader<bond::InputBuffer>::Skip(a1);
  }
  catch ( ... )
  {
  }
  return result;
}
