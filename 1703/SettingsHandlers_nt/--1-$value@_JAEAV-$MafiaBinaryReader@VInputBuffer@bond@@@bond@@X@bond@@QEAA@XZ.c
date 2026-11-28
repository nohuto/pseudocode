/*
 * XREFs of ??1?$value@_JAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800E4370
 * Callers:
 *     _bond::detail::MatchingTypeContainer_std::vector_int_std::allocator_int____bond::MafiaBinaryReader_bond::InputBuffer____::_1_::dtor$3 @ 0x1801FBA30 (_bond--detail--MatchingTypeContainer_std--vector_int_std--allocator_int____bond--Ma_ea_1801FBA30.c)
 * Callees:
 *     ??$Skip@_JV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DB6FC (--$Skip@_JV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$MafiaBinaryReader@VInpu.c)
 */

__int64 __fastcall bond::value<__int64,bond::MafiaBinaryReader<bond::InputBuffer> &,void>::~value<__int64,bond::MafiaBinaryReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<__int64,bond::MafiaBinaryReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
