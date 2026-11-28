/*
 * XREFs of ??$ReadFields@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@@Z @ 0x1802B793C
 * Callers:
 *     ??$Read@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@2@@Z @ 0x1802B29C8 (--$Read@V-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldValiadator@URadialContro.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Apply@VRuntimeSchema@bond@@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA_NAEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@AEBVRuntimeSchema@1@@Z @ 0x1802A9438 (--$Apply@VRuntimeSchema@bond@@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$Requi.c)
 *     ??$BasicTypeField@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1802AA218 (--$BasicTypeField@V-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldValiadator@URa.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1802C2910 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z @ 0x1802C293C (--0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z.c)
 *     ??1?$bonded@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C3844 (--1-$bonded@XAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1802C41DC (--1-$value@XAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1802C8034 (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802C91E4 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool>>>(
        bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &> *this,
        const bond::RuntimeSchema *schema,
        bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool> > *transform)
{
  __int64 struct_def; // r10
  bond::StructDef *Myfirst; // rdi
  bond::FieldDef *v8; // rbx
  bond::FieldDef *Mylast; // rdi
  bond::CompactBinaryReader<bond::InputBuffer> *m_input; // rcx
  const bond::Metadata *v11; // rdx
  bond::_bond_enumerators::BondDataType::BondDataType v12; // ecx
  bond::FieldDef *v13; // r8
  const bond::RuntimeSchema *v14; // rax
  __int16 v15; // r10
  boost::detail::sp_counted_base *pi; // rsi
  const bond::RuntimeSchema *v17; // rax
  bond::bonded<void,bond::CompactBinaryReader<bond::InputBuffer> &> v19; // [rsp+30h] [rbp-A9h] BYREF
  __int64 v20; // [rsp+60h] [rbp-79h]
  bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers> > v21; // [rsp+68h] [rbp-71h] BYREF
  bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &> v22; // [rsp+78h] [rbp-61h] BYREF
  bond::RuntimeSchema v23; // [rsp+90h] [rbp-49h] BYREF
  bond::RuntimeSchema v24; // [rsp+B0h] [rbp-29h] BYREF
  bond::value<void,bond::CompactBinaryReader<bond::InputBuffer> &,void> v25; // [rsp+D0h] [rbp-9h] BYREF
  unsigned __int16 id; // [rsp+140h] [rbp+67h] BYREF
  bond::_bond_enumerators::BondDataType::BondDataType type; // [rsp+148h] [rbp+6Fh] BYREF

  v20 = -2LL;
  struct_def = schema->type->struct_def;
  Myfirst = schema->schema->structs._Myfirst;
  v8 = Myfirst[struct_def].fields._Myfirst;
  Mylast = Myfirst[struct_def].fields._Mylast;
  m_input = this->m_input;
LABEL_2:
  bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(m_input, &type, &id);
  v12 = type;
  while ( v8 != Mylast )
  {
    if ( v8->id >= id && (unsigned int)type > BT_STOP_BASE )
    {
LABEL_8:
      if ( v8 != Mylast && v8->id == id )
      {
        v13 = v8++;
        if ( type == BT_STRUCT )
        {
          if ( v13->type.id == BT_STRUCT )
          {
            bond::RuntimeSchema::RuntimeSchema(&v23, schema, v13);
            v19.m_data = this->m_input;
            *(_WORD *)&v19.m_skip = 1;
            bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)&v19.m_schema, v14);
            if ( v15 == 30 )
            {
              v21.m_var = &transform->m_var->virtualKeyActions;
              v19.m_skip = 0;
              v22.m_input = v19.m_data;
              v22.m_base = v19.m_base;
              bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::Apply<bond::RuntimeSchema,bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
                &v22,
                &v21,
                &v19.m_schema);
            }
            bond::bonded<void,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<void,bond::CompactBinaryReader<bond::InputBuffer> &>(&v19);
            pi = v23.instance.pn.pi_;
LABEL_15:
            if ( pi && _InterlockedExchangeAdd(&pi->use_count_, 0xFFFFFFFF) == 1 )
            {
              pi->dispose(pi);
              if ( _InterlockedExchangeAdd(&pi->weak_count_, 0xFFFFFFFF) == 1 )
                pi->destroy(pi);
            }
LABEL_24:
            m_input = this->m_input;
            goto LABEL_2;
          }
        }
        else
        {
          if ( (unsigned int)(type - 11) > 2 )
          {
            bond::detail::BasicTypeField<bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool>>,bond::CompactBinaryReader<bond::InputBuffer>>(
              id,
              v11,
              type,
              transform,
              this->m_input);
            goto LABEL_24;
          }
          if ( v13->type.id == type )
          {
            bond::RuntimeSchema::RuntimeSchema(&v24, schema, v13);
            v25.m_input = this->m_input;
            bond::RuntimeSchema::RuntimeSchema(&v25.m_schema, v17);
            v25.m_skip = 1;
            bond::value<void,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<void,bond::CompactBinaryReader<bond::InputBuffer> &,void>(&v25);
            pi = v24.instance.pn.pi_;
            goto LABEL_15;
          }
        }
      }
      bond::CompactBinaryReader<bond::InputBuffer>::Skip(this->m_input, type);
      goto LABEL_24;
    }
    ++v8;
  }
  if ( (unsigned int)type > BT_STOP_BASE )
    goto LABEL_8;
  if ( !this->m_base )
  {
    while ( v12 )
    {
      if ( v12 != BT_STOP_BASE )
        bond::CompactBinaryReader<bond::InputBuffer>::Skip(this->m_input, v12);
      bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(this->m_input, &type, &id);
      v12 = type;
    }
  }
  return 0;
}
