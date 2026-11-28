/*
 * XREFs of ??$ReadFields@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@@?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@@Z @ 0x1802B7B98
 * Callers:
 *     ??$Read@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@2@@Z @ 0x1802B2B64 (--$Read@V-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldValiadator@_ea_1802B2B64.c)
 * Callees:
 *     ??$Apply@VRuntimeSchema@bond@@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@@?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA_NAEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@AEBVRuntimeSchema@1@@Z @ 0x1802A9478 (--$Apply@VRuntimeSchema@bond@@V-$To@URadialControllerActionTriggers@Input@Data@Wind_ea_1802A9478.c)
 *     ??$BasicTypeField@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@V?$JSONReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@AEAV?$JSONReader@VInputBuffer@bond@@@1@@Z @ 0x1802AA458 (--$BasicTypeField@V-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldV_ea_1802AA458.c)
 *     ??0?$bonded@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@AEAV?$JSONReader@VInputBuffer@bond@@@1@AEBVRuntimeSchema@1@_N@Z @ 0x1802C142C (--0-$bonded@XAEAV-$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@AEAV-$JSONReader@VInputBuffe.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1802C2910 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z @ 0x1802C293C (--0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z.c)
 *     ??1?$bonded@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C38C4 (--1-$bonded@XAEAV-$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1802C4260 (--1-$value@XAEAV-$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ??1RuntimeSchema@bond@@QEAA@XZ @ 0x1802C47B0 (--1RuntimeSchema@bond@@QEAA@XZ.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1802C80B4 (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 *     ?ReadFieldEnd@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1802C848C (-ReadFieldEnd@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 *     ?SkipType@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802C95DC (-SkipType@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &>::ReadFields<bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool>>>(
        bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &> *this,
        const bond::RuntimeSchema *schema,
        const bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool> > *transform)
{
  __int64 struct_def; // r10
  bond::StructDef *Myfirst; // rdi
  bond::FieldDef *v8; // rbx
  bond::FieldDef *Mylast; // rdi
  bond::JSONReader<bond::InputBuffer> *m_input; // rcx
  const std::nothrow_t *v11; // rdx
  bond::_bond_enumerators::BondDataType::BondDataType v12; // ecx
  bond::FieldDef *v13; // r8
  const bond::RuntimeSchema *v14; // rax
  __int64 v15; // rax
  char v16; // r9
  __int16 v17; // r11
  char v18; // dl
  const bond::RuntimeSchema *v19; // rax
  bond::value<void,bond::JSONReader<bond::InputBuffer> &,void> v21; // [rsp+38h] [rbp-69h] BYREF
  __int64 v22; // [rsp+68h] [rbp-39h]
  bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers> > v23; // [rsp+70h] [rbp-31h] BYREF
  bond::RuntimeSchema v24; // [rsp+80h] [rbp-21h] BYREF
  bond::bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &> v25; // [rsp+A0h] [rbp-1h] BYREF
  unsigned __int16 id; // [rsp+108h] [rbp+67h] BYREF
  bond::_bond_enumerators::BondDataType::BondDataType type; // [rsp+110h] [rbp+6Fh] BYREF

  v22 = -2LL;
  struct_def = schema->type->struct_def;
  Myfirst = schema->schema->structs._Myfirst;
  v8 = Myfirst[struct_def].fields._Myfirst;
  Mylast = Myfirst[struct_def].fields._Mylast;
  m_input = this->m_input;
LABEL_2:
  bond::JSONReader<bond::InputBuffer>::ReadFieldBegin(m_input, &type, &id);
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
            bond::RuntimeSchema::RuntimeSchema(&v24, schema, v13);
            bond::bonded<void,bond::JSONReader<bond::InputBuffer> &>::bonded<void,bond::JSONReader<bond::InputBuffer> &>(
              &v25,
              (bond::SimpleProtocolReader<bond::InputBuffer> *)this->m_input,
              v14,
              0);
            if ( v17 == 30 )
            {
              v23.m_var = &transform->m_var->virtualKeyActions;
              *(_BYTE *)(v15 + 8) = v16;
              v18 = *(_BYTE *)(v15 + 9);
              v21.m_input = *(bond::JSONReader<bond::InputBuffer> **)v15;
              LOBYTE(v21.m_schema.schema) = v18;
              bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &>::Apply<bond::RuntimeSchema,bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
                (bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &> *)&v21,
                &v23,
                (const bond::RuntimeSchema *)(v15 + 16));
            }
            bond::bonded<void,bond::JSONReader<bond::InputBuffer> &>::~bonded<void,bond::JSONReader<bond::InputBuffer> &>((bond::bonded<void,bond::JSONReader<bond::InputBuffer> &> *)&v25);
LABEL_15:
            bond::RuntimeSchema::~RuntimeSchema(&v24);
LABEL_21:
            bond::JSONReader<bond::InputBuffer>::ReadFieldEnd(this->m_input);
            m_input = this->m_input;
            goto LABEL_2;
          }
        }
        else
        {
          if ( (unsigned int)(type - 11) > 2 )
          {
            bond::detail::BasicTypeField<bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool>>,bond::JSONReader<bond::InputBuffer>>(
              id,
              v11,
              type,
              transform,
              this->m_input);
            goto LABEL_21;
          }
          if ( v13->type.id == type )
          {
            bond::RuntimeSchema::RuntimeSchema(&v24, schema, v13);
            v21.m_input = this->m_input;
            bond::RuntimeSchema::RuntimeSchema(&v21.m_schema, v19);
            v21.m_skip = 1;
            bond::value<void,bond::JSONReader<bond::InputBuffer> &,void>::~value<void,bond::JSONReader<bond::InputBuffer> &,void>(&v21);
            goto LABEL_15;
          }
        }
      }
      bond::JSONReader<bond::InputBuffer>::SkipType(this->m_input, type);
      goto LABEL_21;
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
        bond::JSONReader<bond::InputBuffer>::SkipType(this->m_input, v12);
      bond::JSONReader<bond::InputBuffer>::ReadFieldEnd(this->m_input);
      bond::JSONReader<bond::InputBuffer>::ReadFieldBegin(this->m_input, &type, &id);
      v12 = type;
    }
  }
  bond::JSONReader<bond::InputBuffer>::ReadFieldEnd(this->m_input);
  return 0;
}
