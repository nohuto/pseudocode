/*
 * XREFs of ??1?$value@V?$vector@HV?$allocator@H@std@@@std@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180267CAC
 * Callers:
 *     _bond::StaticParser_bond::SimpleProtocolReader_bond::InputBuffer__&___ptr64_::NextField_bond::reflection::FieldTemplate_10_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerActions_std::vector_int_std::allocator_int____0_&Windows::Data::Input::RadialControllerActions::Schema::s_actions_metadata__bond::To_Windows::Data::Input::RadialControllerActions_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActions______::_1_::dtor$0 @ 0x18024C9F6 (_bond--StaticParser_bond--SimpleProtocolReader_bond--InputBuffer__-___ptr64_--NextField_bond--re.c)
 *     _bond::StaticParser_bond::SimpleProtocolReader_bond::InputBuffer__&___ptr64_::NextField_bond::reflection::FieldTemplate_20_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerActionTriggers_std::vector_int_std::allocator_int____24_&Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__bond::To_Windows::Data::Input::RadialControllerActionTriggers_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActionTriggers______::_1_::dtor$0 @ 0x18024CB33 (_bond--StaticParser_bond--SimpleProtocolReader_bond--InputBuffer__-___ptr64_--NextF_ea_18024CB33.c)
 *     _bond::StaticParser_bond::SimpleProtocolReader_bond::InputBuffer__&___ptr64_::NextField_bond::reflection::FieldTemplate_30_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerActionTriggers_std::vector_int_std::allocator_int____48_&Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__bond::To_Windows::Data::Input::RadialControllerActionTriggers_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActionTriggers______::_1_::dtor$0 @ 0x18024CBB3 (_bond--StaticParser_bond--SimpleProtocolReader_bond--InputBuffer__-___ptr64_--NextF_ea_18024CBB3.c)
 * Callees:
 *     ??$Skip@V?$vector@HV?$allocator@H@std@@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802592C4 (--$Skip@V-$vector@HV-$allocator@H@std@@@std@@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@.c)
 */

__int64 __fastcall bond::value<std::vector<int>,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::~value<std::vector<int>,bond::SimpleProtocolReader<bond::InputBuffer> &,void>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<std::vector<int>,bond::SimpleProtocolReader<bond::InputBuffer>>(*(_QWORD *)a1, a2);
  return result;
}
