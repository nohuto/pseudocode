/*
 * XREFs of ??1?$value@CAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800E3FC8
 * Callers:
 *     _bond::detail::BasicTypeField_bond::To_wil::cloud_store_data_Windows::Data::LunarCalendar__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::LunarCalendar______bond::JSONReader_bond::InputBuffer____::_1_::dtor$9 @ 0x1800D600C (_bond--detail--BasicTypeField_bond--To_wil--cloud_store_data_Windows--Data--LunarCa_ea_1800D600C.c)
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerActions_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActions____bond::JSONReader_bond::InputBuffer____::_1_::dtor$9 @ 0x1801F4EC3 (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerAction_ea_1801F4EC3.c)
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerTool_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerTool____bond::JSONReader_bond::InputBuffer____::_1_::dtor$9 @ 0x1801F5D00 (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerTool_b_ea_1801F5D00.c)
 *     _bond::detail::MatchingTypeContainer_std::vector_int_std::allocator_int____bond::JSONReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1801FB86C (_bond--detail--MatchingTypeContainer_std--vector_int_std--allocator_int____bond--JSONReader_bond.c)
 * Callees:
 *     ??$Skip@CV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$JSONReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DA9D0 (--$Skip@CV-$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$JSONReader@VInputBuffer@bond@@@.c)
 */

__int64 __fastcall bond::value<signed char,bond::JSONReader<bond::InputBuffer> &,void>::~value<signed char,bond::JSONReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<signed char,bond::JSONReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
