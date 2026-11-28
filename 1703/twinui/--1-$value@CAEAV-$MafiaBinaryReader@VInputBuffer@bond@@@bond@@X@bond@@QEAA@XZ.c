/*
 * XREFs of ??1?$value@CAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1802C3F54
 * Callers:
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerActions_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActions____bond::MafiaBinaryReader_bond::InputBuffer____::_1_::dtor$9 @ 0x1802A9FDF (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerAction_ea_1802A9FDF.c)
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerTool_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerTool____bond::MafiaBinaryReader_bond::InputBuffer____::_1_::dtor$9 @ 0x1802AA866 (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerTool_b_ea_1802AA866.c)
 *     _bond::detail::MatchingTypeContainer_std::vector_int_std::allocator_int____bond::MafiaBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1802AE6A4 (_bond--detail--MatchingTypeContainer_std--vector_int_std--allocator_int____bond--MafiaBinaryRead.c)
 * Callees:
 *     ??$Skip@CV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802B94F4 (--$Skip@CV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$MafiaBinaryReader@VInput.c)
 */

void __fastcall bond::value<signed char,bond::MafiaBinaryReader<bond::InputBuffer> &,void>::~value<signed char,bond::MafiaBinaryReader<bond::InputBuffer> &,void>(
        bond::value<signed char,bond::MafiaBinaryReader<bond::InputBuffer> &,void> *this,
        const std::nothrow_t *a2)
{
  if ( this->m_skip )
    bond::Skip<signed char,bond::MafiaBinaryReader<bond::InputBuffer>>(this->m_input, a2);
}
