/*
 * XREFs of ??1?$value@CAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1802C3F3C
 * Callers:
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerActions_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActions____bond::JSONReader_bond::InputBuffer____::_1_::dtor$9 @ 0x1802A9DCB (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerAction_ea_1802A9DCB.c)
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerTool_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerTool____bond::JSONReader_bond::InputBuffer____::_1_::dtor$9 @ 0x1802AA658 (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerTool_b_ea_1802AA658.c)
 *     _bond::detail::MatchingTypeContainer_std::vector_int_std::allocator_int____bond::JSONReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1802AE568 (_bond--detail--MatchingTypeContainer_std--vector_int_std--allocator_int____bond--JSONReader_bond.c)
 * Callees:
 *     ??$Skip@CV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$JSONReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802B94B8 (--$Skip@CV-$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$JSONReader@VInputBuffer@bond@@@.c)
 */

void __fastcall bond::value<signed char,bond::JSONReader<bond::InputBuffer> &,void>::~value<signed char,bond::JSONReader<bond::InputBuffer> &,void>(
        bond::value<signed char,bond::JSONReader<bond::InputBuffer> &,void> *this,
        const std::nothrow_t *a2)
{
  if ( this->m_skip )
    bond::Skip<signed char,bond::JSONReader<bond::InputBuffer>>(this->m_input, a2);
}
