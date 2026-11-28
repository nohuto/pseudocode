/*
 * XREFs of ??$NextField@U?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@URadialControllerActionTriggers@Input@Data@Windows@@V?$vector@HV?$allocator@H@std@@@std@@$0A@$1?s_left_metadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@3@@?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@URadialControllerActionTriggers@Input@Data@Windows@@V?$vector@HV?$allocator@H@std@@@std@@$0A@$1?s_left_metadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@0UMetadata@bond@@B@reflection@1@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@@Z @ 0x1803AE548
 * Callers:
 *     ??$Deserialize@URadialControllerActions@Input@Data@Windows@@@?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEBAXAEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1803ABFA0 (--$Deserialize@URadialControllerActions@Input@Data@Windows@@@-$bonded@URadialContro_ea_1803ABFA0.c)
 *     ??$NextField@U?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@URadialControllerActionTriggers@567@$0CA@$1?s_triggers_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@3@@?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@URadialControllerActionTriggers@567@$0CA@$1?s_triggers_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@@Z @ 0x1803AE6C4 (--$NextField@U-$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadia_ea_1803AE6C4.c)
 * Callees:
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@I@Z @ 0x1803AE3C0 (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$SimpleProtocolReader@VInputBuff.c)
 *     ?ReadSize@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@IEAAXAEAI@Z @ 0x1803C9238 (-ReadSize@-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@IEAAXAEAI@Z.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall bond::StaticParser<bond::SimpleProtocolReader<bond::InputBuffer> &>::NextField<bond::reflection::FieldTemplate<10,bond::reflection::optional_field_modifier,Windows::Data::Input::RadialControllerActionTriggers,std::vector<int>,0,&private: static bond::Metadata const Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata>,bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // rbx
  __int64 v5; // [rsp+38h] [rbp-20h]
  __int64 v6; // [rsp+68h] [rbp+10h] BYREF

  v6 = a2;
  v3 = *(_QWORD **)(a3 + 8);
  v5 = *a1;
  bond::SimpleProtocolReader<bond::InputBuffer>::ReadSize(*a1, &v6);
  bond::detail::MatchingTypeContainer<std::vector<int>,bond::SimpleProtocolReader<bond::InputBuffer>>(v3, 0x10u, v5, v6);
  return 0;
}
