/*
 * XREFs of ??$Skip@V?$vector@HV?$allocator@H@std@@@std@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B6978
 * Callers:
 *     ??1?$value@V?$vector@HV?$allocator@H@std@@@std@@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1803C1C10 (--1-$value@V-$vector@HV-$allocator@H@std@@@std@@AEAV-$MafiaBinaryReader@VInputBuffer@bond@@@bond.c)
 * Callees:
 *     ?SkipMafiaType@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@?$MafiaBinaryCommon@X@2@@Z @ 0x1803CB070 (-SkipMafiaType@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@-$MafiaBinaryC.c)
 */

__int64 __fastcall bond::Skip<std::vector<int>,bond::MafiaBinaryReader<bond::InputBuffer>>(__int64 a1)
{
  __int64 result; // rax

  try
  {
    result = bond::MafiaBinaryReader<bond::InputBuffer>::SkipMafiaType(a1, 11LL);
  }
  catch ( ... )
  {
  }
  return result;
}
