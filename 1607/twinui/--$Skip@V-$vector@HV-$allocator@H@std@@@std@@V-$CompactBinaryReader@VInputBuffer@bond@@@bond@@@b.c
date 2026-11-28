/*
 * XREFs of ??$Skip@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B68F8
 * Callers:
 *     ??1?$value@V?$vector@HV?$allocator@H@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1803C1BD0 (--1-$value@V-$vector@HV-$allocator@H@std@@@std@@AEAV-$CompactBinaryReader@VInputBuffer@bond@@@bo.c)
 * Callees:
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1803CADD8 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 */

__int64 __fastcall bond::Skip<std::vector<int>,bond::CompactBinaryReader<bond::InputBuffer>>(bond::InputBuffer *a1)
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
