/*
 * XREFs of ??1?$value@FAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1802C3FCC
 * Callers:
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerActions_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActions____bond::SimpleProtocolReader_bond::InputBuffer____::_1_::dtor$10 @ 0x1802AA1FF (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerAction_ea_1802AA1FF.c)
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerTool_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerTool____bond::SimpleProtocolReader_bond::InputBuffer____::_1_::dtor$10 @ 0x1802AAA98 (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerTool_b_ea_1802AAA98.c)
 *     _bond::detail::MatchingTypeContainer_std::vector_int_std::allocator_int____bond::SimpleProtocolReader_bond::InputBuffer____::_1_::dtor$1 @ 0x1802AE7EE (_bond--detail--MatchingTypeContainer_std--vector_int_std--allocator_int____bond--Si_ea_1802AE7EE.c)
 * Callees:
 *     ??$Skip@FV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802B974C (--$Skip@FV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 */

void __fastcall bond::value<short,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::~value<short,bond::SimpleProtocolReader<bond::InputBuffer> &,void>(
        bond::value<short,bond::SimpleProtocolReader<bond::InputBuffer> &,void> *this,
        const std::nothrow_t *a2)
{
  if ( this->m_skip )
    bond::Skip<short,bond::SimpleProtocolReader<bond::InputBuffer>>(this->m_input, a2);
}
