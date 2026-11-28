/*
 * XREFs of ??1?$value@FAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1802C3F9C
 * Callers:
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerActions_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActions____bond::JSONReader_bond::InputBuffer____::_1_::dtor$10 @ 0x1802A9DD7 (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerAction_ea_1802A9DD7.c)
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerTool_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerTool____bond::JSONReader_bond::InputBuffer____::_1_::dtor$10 @ 0x1802AA664 (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerTool_b_ea_1802AA664.c)
 *     _bond::detail::MatchingTypeContainer_std::vector_int_std::allocator_int____bond::JSONReader_bond::InputBuffer____::_1_::dtor$1 @ 0x1802AE574 (_bond--detail--MatchingTypeContainer_std--vector_int_std--allocator_int____bond--JS_ea_1802AE574.c)
 * Callees:
 *     ??$Skip@FV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$JSONReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802B9620 (--$Skip@FV-$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$JSONReader@VInputBuffer@bond@@@.c)
 */

void __fastcall bond::value<short,bond::JSONReader<bond::InputBuffer> &,void>::~value<short,bond::JSONReader<bond::InputBuffer> &,void>(
        bond::value<short,bond::JSONReader<bond::InputBuffer> &,void> *this,
        const std::nothrow_t *a2)
{
  if ( this->m_skip )
    bond::Skip<short,bond::JSONReader<bond::InputBuffer>>(this->m_input, a2);
}
