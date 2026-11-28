/*
 * XREFs of ??1?$value@CAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800E3FF8
 * Callers:
 *     _bond::detail::BasicTypeField_bond::To_wil::cloud_store_data_Windows::Data::LunarCalendar__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::LunarCalendar______bond::SimpleProtocolReader_bond::InputBuffer____::_1_::dtor$9 @ 0x1800D640C (_bond--detail--BasicTypeField_bond--To_wil--cloud_store_data_Windows--Data--LunarCa_ea_1800D640C.c)
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerActions_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActions____bond::SimpleProtocolReader_bond::InputBuffer____::_1_::dtor$9 @ 0x1801F52EB (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerAction_ea_1801F52EB.c)
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerTool_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerTool____bond::SimpleProtocolReader_bond::InputBuffer____::_1_::dtor$9 @ 0x1801F6134 (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerTool_b_ea_1801F6134.c)
 *     _bond::detail::MatchingTypeContainer_std::vector_int_std::allocator_int____bond::SimpleProtocolReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1801FBBAE (_bond--detail--MatchingTypeContainer_std--vector_int_std--allocator_int____bond--SimpleProtocolR.c)
 * Callees:
 *     ??$Skip@EV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DAAFC (--$Skip@EV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 */

__int64 __fastcall bond::value<signed char,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::~value<signed char,bond::SimpleProtocolReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<unsigned char,bond::SimpleProtocolReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
