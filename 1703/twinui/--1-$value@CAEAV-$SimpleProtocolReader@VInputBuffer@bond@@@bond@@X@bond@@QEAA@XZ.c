/*
 * XREFs of ??1?$value@CAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1802C3F6C
 * Callers:
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerActions_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActions____bond::SimpleProtocolReader_bond::InputBuffer____::_1_::dtor$9 @ 0x1802AA1F3 (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerAction_ea_1802AA1F3.c)
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerTool_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerTool____bond::SimpleProtocolReader_bond::InputBuffer____::_1_::dtor$9 @ 0x1802AAA8C (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerTool_b_ea_1802AAA8C.c)
 *     _bond::detail::MatchingTypeContainer_std::vector_int_std::allocator_int____bond::SimpleProtocolReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1802AE7E2 (_bond--detail--MatchingTypeContainer_std--vector_int_std--allocator_int____bond--SimpleProtocolR.c)
 * Callees:
 *     ??$Skip@EV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802BAA88 (--$Skip@EV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 */

void __fastcall bond::value<signed char,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::~value<signed char,bond::SimpleProtocolReader<bond::InputBuffer> &,void>(
        bond::value<signed char,bond::SimpleProtocolReader<bond::InputBuffer> &,void> *this,
        const std::nothrow_t *a2)
{
  if ( this->m_skip )
    bond::Skip<unsigned char,bond::SimpleProtocolReader<bond::InputBuffer>>(this->m_input, a2);
}
