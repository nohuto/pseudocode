/*
 * XREFs of ??1?$value@_JAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180299BDC
 * Callers:
 *     _bond::detail::MatchingTypeContainer_std::vector_int_std::allocator_int____bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$3 @ 0x1802941B8 (_bond--detail--MatchingTypeContainer_std--vector_int_std--allocator_int____bond--Co_ea_1802941B8.c)
 * Callees:
 *     ??$Skip@_JV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180295504 (--$Skip@_JV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@V.c)
 */

void __fastcall bond::value<__int64,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<__int64,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        bond::value<__int64,bond::CompactBinaryReader<bond::InputBuffer> &,void> *this,
        const std::nothrow_t *a2)
{
  if ( this->m_skip )
    bond::Skip<__int64,bond::CompactBinaryReader<bond::InputBuffer>>(this->m_input, a2);
}
