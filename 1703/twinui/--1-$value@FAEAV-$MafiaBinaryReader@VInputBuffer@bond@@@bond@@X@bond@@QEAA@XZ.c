/*
 * XREFs of ??1?$value@FAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1802C3FB4
 * Callers:
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerActions_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActions____bond::MafiaBinaryReader_bond::InputBuffer____::_1_::dtor$10 @ 0x1802A9FEB (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerAction_ea_1802A9FEB.c)
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerTool_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerTool____bond::MafiaBinaryReader_bond::InputBuffer____::_1_::dtor$10 @ 0x1802AA872 (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerTool_b_ea_1802AA872.c)
 *     _bond::detail::MatchingTypeContainer_std::vector_int_std::allocator_int____bond::MafiaBinaryReader_bond::InputBuffer____::_1_::dtor$1 @ 0x1802AE6B0 (_bond--detail--MatchingTypeContainer_std--vector_int_std--allocator_int____bond--Ma_ea_1802AE6B0.c)
 * Callees:
 *     ??$Skip@FV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802B965C (--$Skip@FV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$MafiaBinaryReader@VInput.c)
 */

void __fastcall bond::value<short,bond::MafiaBinaryReader<bond::InputBuffer> &,void>::~value<short,bond::MafiaBinaryReader<bond::InputBuffer> &,void>(
        bond::value<short,bond::MafiaBinaryReader<bond::InputBuffer> &,void> *this,
        const std::nothrow_t *a2)
{
  if ( this->m_skip )
    bond::Skip<short,bond::MafiaBinaryReader<bond::InputBuffer>>(this->m_input, a2);
}
