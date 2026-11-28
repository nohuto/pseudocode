/*
 * XREFs of ??$NextField@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActionTriggers@Input@Data@Windows@@V?$vector@HV?$allocator@H@std@@@std@@$0BI@$1?s_right_metadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@3@@?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActionTriggers@Input@Data@Windows@@V?$vector@HV?$allocator@H@std@@@std@@$0BI@$1?s_right_metadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@0UMetadata@bond@@B@reflection@1@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@@Z @ 0x1802AE8B4
 * Callers:
 *     ??$DeserializeElements@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802ACE0C (--$DeserializeElements@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$alloc_ea_1802ACE0C.c)
 *     ??$NextField@U?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@URadialControllerActionTriggers@567@$0CA@$1?s_triggers_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@3@@?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@URadialControllerActionTriggers@567@$0CA@$1?s_triggers_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@@Z @ 0x1802AED9C (--$NextField@U-$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadia_ea_1802AED9C.c)
 * Callees:
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@I@Z @ 0x1802AE6D4 (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$SimpleProtocolReader@VInputBuff.c)
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1802B93AC (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1802C6628 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall bond::StaticParser<bond::SimpleProtocolReader<bond::InputBuffer> &>::NextField<bond::reflection::FieldTemplate<20,bond::reflection::optional_field_modifier,Windows::Data::Input::RadialControllerActionTriggers,std::vector<int>,24,&private: static bond::Metadata const Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata>,bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
        bond::StaticParser<bond::SimpleProtocolReader<bond::InputBuffer> &> *this,
        const bond::reflection::FieldTemplate<20,bond::reflection::optional_field_modifier,Windows::Data::Input::RadialControllerActionTriggers,std::vector<int>,24,&Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata> *transform,
        const bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers> > *field)
{
  bond::SimpleProtocolReader<bond::InputBuffer> *m_input; // rbx
  Windows::Data::Input::RadialControllerActionTriggers *m_var; // rdi
  __int64 m_pointer; // r8
  unsigned int v6; // r9d
  const bond::reflection::FieldTemplate<20,bond::reflection::optional_field_modifier,Windows::Data::Input::RadialControllerActionTriggers,std::vector<int>,24,&Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata> *value; // [rsp+68h] [rbp+10h] BYREF

  value = transform;
  m_input = this->m_input;
  m_var = field->m_var;
  if ( this->m_input->m_version == 1 )
  {
    m_pointer = m_input->m_input.m_pointer;
    if ( (unsigned int)(m_input->m_input.m_blob.m_length - m_pointer) < 4 )
      bond::InputBuffer::EofException(&m_input->m_input, 4u);
    v6 = *(_DWORD *)&m_input->m_input.m_blob.m_content[m_pointer];
    m_input->m_input.m_pointer = m_pointer + 4;
  }
  else
  {
    bond::InputBuffer::ReadVariableUnsigned<unsigned int>(&m_input->m_input, (unsigned int *)&value);
    v6 = (unsigned int)value;
  }
  bond::detail::MatchingTypeContainer<std::vector<int>,bond::SimpleProtocolReader<bond::InputBuffer>>(
    &m_var->right,
    BT_INT32,
    m_input,
    v6);
  return 0;
}
