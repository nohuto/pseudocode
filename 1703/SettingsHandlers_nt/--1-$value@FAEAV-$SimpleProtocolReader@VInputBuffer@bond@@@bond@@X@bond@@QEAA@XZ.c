/*
 * XREFs of ??1?$value@FAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800E4058
 * Callers:
 *     _bond::detail::BasicTypeField_bond::To_wil::cloud_store_data_Windows::Data::LunarCalendar__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::LunarCalendar______bond::SimpleProtocolReader_bond::InputBuffer____::_1_::dtor$10 @ 0x1800D6418 (_bond--detail--BasicTypeField_bond--To_wil--cloud_store_data_Windows--Data--LunarCa_ea_1800D6418.c)
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerActions_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActions____bond::SimpleProtocolReader_bond::InputBuffer____::_1_::dtor$10 @ 0x1801F52F7 (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerAction_ea_1801F52F7.c)
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerTool_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerTool____bond::SimpleProtocolReader_bond::InputBuffer____::_1_::dtor$10 @ 0x1801F6140 (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerTool_b_ea_1801F6140.c)
 *     _bond::detail::MatchingTypeContainer_std::vector_int_std::allocator_int____bond::SimpleProtocolReader_bond::InputBuffer____::_1_::dtor$1 @ 0x1801FBBBA (_bond--detail--MatchingTypeContainer_std--vector_int_std--allocator_int____bond--Si_ea_1801FBBBA.c)
 * Callees:
 *     ??$Skip@FV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DABEC (--$Skip@FV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@.c)
 */

__int64 __fastcall bond::value<short,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::~value<short,bond::SimpleProtocolReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<short,bond::SimpleProtocolReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
