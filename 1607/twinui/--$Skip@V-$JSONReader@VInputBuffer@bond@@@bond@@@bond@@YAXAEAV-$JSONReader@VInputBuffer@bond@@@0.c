/*
 * XREFs of ??$Skip@V?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$JSONReader@VInputBuffer@bond@@@0@AEBVRuntimeSchema@0@AEBUnothrow_t@std@@@Z @ 0x1803B6194
 * Callers:
 *     ??1?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1803C1CB0 (--1-$value@XAEAV-$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 * Callees:
 *     ?SkipType@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1803CB1D8 (-SkipType@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z.c)
 */

__int64 __fastcall bond::Skip<bond::JSONReader<bond::InputBuffer>>(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  try
  {
    result = bond::JSONReader<bond::InputBuffer>::SkipType(a1, **(unsigned int **)(a2 + 8));
  }
  catch ( ... )
  {
  }
  return result;
}
