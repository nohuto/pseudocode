/*
 * XREFs of ??1?$value@_JAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180267E4C
 * Callers:
 *     _bond::detail::MatchingTypeContainer_std::vector_int_std::allocator_int____bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$3 @ 0x18024C499 (_bond--detail--MatchingTypeContainer_std--vector_int_std--allocator_int____bond--Co_ea_18024C499.c)
 * Callees:
 *     ??$Skip@_JV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802593A4 (--$Skip@_JV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@V.c)
 */

__int64 __fastcall bond::value<__int64,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<__int64,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<__int64,bond::CompactBinaryReader<bond::InputBuffer>>(*(bond::InputBuffer **)a1);
  return result;
}
