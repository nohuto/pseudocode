/*
 * XREFs of ??1?$value@_JAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1802C4404
 * Callers:
 *     _bond::detail::MatchingTypeContainer_std::vector_int_std::allocator_int____bond::JSONReader_bond::InputBuffer____::_1_::dtor$3 @ 0x1802AE58C (_bond--detail--MatchingTypeContainer_std--vector_int_std--allocator_int____bond--JS_ea_1802AE58C.c)
 * Callees:
 *     ??$Skip@_JV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$JSONReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802BA8A8 (--$Skip@_JV-$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$JSONReader@VInputBuffer@bond@@.c)
 */

void __fastcall bond::value<__int64,bond::JSONReader<bond::InputBuffer> &,void>::~value<__int64,bond::JSONReader<bond::InputBuffer> &,void>(
        bond::value<__int64,bond::JSONReader<bond::InputBuffer> &,void> *this,
        const std::nothrow_t *a2)
{
  if ( this->m_skip )
    bond::Skip<__int64,bond::JSONReader<bond::InputBuffer>>(this->m_input, a2);
}
