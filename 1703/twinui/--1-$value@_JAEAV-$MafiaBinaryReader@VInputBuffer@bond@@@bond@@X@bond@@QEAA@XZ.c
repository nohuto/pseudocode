/*
 * XREFs of ??1?$value@_JAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1802C441C
 * Callers:
 *     _bond::detail::MatchingTypeContainer_std::vector_int_std::allocator_int____bond::MafiaBinaryReader_bond::InputBuffer____::_1_::dtor$3 @ 0x1802AE6C8 (_bond--detail--MatchingTypeContainer_std--vector_int_std--allocator_int____bond--Ma_ea_1802AE6C8.c)
 * Callees:
 *     ??$Skip@_JV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802BA8E4 (--$Skip@_JV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$MafiaBinaryReader@VInpu.c)
 */

void __fastcall bond::value<__int64,bond::MafiaBinaryReader<bond::InputBuffer> &,void>::~value<__int64,bond::MafiaBinaryReader<bond::InputBuffer> &,void>(
        bond::value<__int64,bond::MafiaBinaryReader<bond::InputBuffer> &,void> *this,
        const std::nothrow_t *a2)
{
  if ( this->m_skip )
    bond::Skip<__int64,bond::MafiaBinaryReader<bond::InputBuffer>>(this->m_input, a2);
}
