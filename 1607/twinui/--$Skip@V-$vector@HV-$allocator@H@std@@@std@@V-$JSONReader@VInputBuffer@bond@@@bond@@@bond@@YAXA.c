/*
 * XREFs of ??$Skip@V?$vector@HV?$allocator@H@std@@@std@@V?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$JSONReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B6938
 * Callers:
 *     ??1?$value@V?$vector@HV?$allocator@H@std@@@std@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1803C1BF0 (--1-$value@V-$vector@HV-$allocator@H@std@@@std@@AEAV-$JSONReader@VInputBuffer@bond@@@bond@@X@bon.c)
 * Callees:
 *     ?SkipType@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1803CB1D8 (-SkipType@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z.c)
 */

__int64 __fastcall bond::Skip<std::vector<int>,bond::JSONReader<bond::InputBuffer>>(__int64 a1)
{
  __int64 result; // rax

  try
  {
    result = bond::JSONReader<bond::InputBuffer>::SkipType(a1, 11LL);
  }
  catch ( ... )
  {
  }
  return result;
}
