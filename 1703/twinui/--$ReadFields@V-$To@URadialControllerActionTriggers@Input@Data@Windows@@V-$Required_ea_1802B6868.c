/*
 * XREFs of ??$ReadFields@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@@Z @ 0x1802B6868
 * Callers:
 *     ??$Read@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@@Z @ 0x1802B1E6C (--$Read@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$RequiredFieldV_ea_1802B1E6C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@bond@@V?$JSONReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@1@AEAV?$JSONReader@VInputBuffer@bond@@@1@@Z @ 0x1802AABBC (--$BasicTypeField@V-$To@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@.c)
 *     ??$Deserialize@V?$vector@HV?$allocator@H@std@@@std@@@?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802AB4B0 (--$Deserialize@V-$vector@HV-$allocator@H@std@@@std@@@-$value@XAEAV-$JSONReader@VInputBuffer@bond.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1802C2910 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z @ 0x1802C293C (--0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z.c)
 *     ??1?$bonded@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C38C4 (--1-$bonded@XAEAV-$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1802C4260 (--1-$value@XAEAV-$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1802C80B4 (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 *     ?ReadFieldEnd@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1802C848C (-ReadFieldEnd@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 *     ?SkipType@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802C95DC (-SkipType@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &>::ReadFields<bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
        bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &> *this,
        const bond::RuntimeSchema *schema,
        const bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers> > *transform)
{
  __int64 struct_def; // r10
  bond::StructDef *Myfirst; // rdi
  bond::FieldDef *v8; // rbx
  bond::FieldDef *Mylast; // rdi
  const std::nothrow_t *v10; // rdx
  bond::_bond_enumerators::BondDataType::BondDataType v11; // ecx
  bond::FieldDef *v12; // r8
  const bond::RuntimeSchema *v13; // rax
  boost::detail::sp_counted_base *pi; // r14
  const bond::RuntimeSchema *v15; // rax
  __int16 v16; // r9
  __int16 v17; // r10
  Windows::Data::Input::RadialControllerActionTriggers *p_click; // rdx
  bond::value<void,bond::JSONReader<bond::InputBuffer> &,void> v20; // [rsp+38h] [rbp-89h] BYREF
  __int64 v21; // [rsp+68h] [rbp-59h]
  bond::bonded<void,bond::JSONReader<bond::InputBuffer> &> v22; // [rsp+70h] [rbp-51h] BYREF
  bond::RuntimeSchema v23; // [rsp+A0h] [rbp-21h] BYREF
  bond::RuntimeSchema v24; // [rsp+C0h] [rbp-1h] BYREF
  unsigned __int16 id; // [rsp+128h] [rbp+67h] BYREF
  bond::_bond_enumerators::BondDataType::BondDataType type; // [rsp+130h] [rbp+6Fh] BYREF

  v21 = -2LL;
  struct_def = schema->type->struct_def;
  Myfirst = schema->schema->structs._Myfirst;
  v8 = Myfirst[struct_def].fields._Myfirst;
  Mylast = Myfirst[struct_def].fields._Mylast;
  bond::JSONReader<bond::InputBuffer>::ReadFieldBegin(this->m_input, &type, &id);
LABEL_2:
  v11 = type;
  while ( v8 != Mylast )
  {
    if ( v8->id >= id && (unsigned int)type > BT_STOP_BASE )
    {
LABEL_8:
      if ( v8 == Mylast || v8->id != id )
        goto LABEL_28;
      v12 = v8++;
      if ( type == BT_STRUCT )
      {
        if ( v12->type.id == BT_STRUCT )
        {
          bond::RuntimeSchema::RuntimeSchema(&v23, schema, v12);
          v22.m_data = this->m_input;
          *(_WORD *)&v22.m_skip = 1;
          bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)&v22.m_schema, v13);
          bond::bonded<void,bond::JSONReader<bond::InputBuffer> &>::~bonded<void,bond::JSONReader<bond::InputBuffer> &>(&v22);
          pi = v23.instance.pn.pi_;
          goto LABEL_13;
        }
LABEL_28:
        bond::JSONReader<bond::InputBuffer>::SkipType(this->m_input, type);
LABEL_29:
        bond::JSONReader<bond::InputBuffer>::ReadFieldEnd(this->m_input);
        bond::JSONReader<bond::InputBuffer>::ReadFieldBegin(this->m_input, &type, &id);
        goto LABEL_2;
      }
      if ( (unsigned int)(type - 11) > 2 )
      {
        bond::detail::BasicTypeField<bond::To<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>>,bond::JSONReader<bond::InputBuffer>>(
          type,
          v10,
          type,
          (const bond::To<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> > > *)id,
          this->m_input);
        goto LABEL_29;
      }
      if ( v12->type.id != type )
        goto LABEL_28;
      bond::RuntimeSchema::RuntimeSchema(&v24, schema, v12);
      v20.m_input = this->m_input;
      bond::RuntimeSchema::RuntimeSchema(&v20.m_schema, v15);
      v20.m_skip = 1;
      if ( v16 == 30 )
      {
        p_click = (Windows::Data::Input::RadialControllerActionTriggers *)&transform->m_var->click;
        goto LABEL_26;
      }
      if ( v16 == 20 )
      {
        p_click = (Windows::Data::Input::RadialControllerActionTriggers *)&transform->m_var->right;
        goto LABEL_26;
      }
      if ( v16 == v17 )
      {
        p_click = transform->m_var;
LABEL_26:
        bond::value<void,bond::JSONReader<bond::InputBuffer> &,void>::Deserialize<std::vector<int>>(
          &v20,
          &p_click->left);
      }
      bond::value<void,bond::JSONReader<bond::InputBuffer> &,void>::~value<void,bond::JSONReader<bond::InputBuffer> &,void>(&v20);
      pi = v24.instance.pn.pi_;
LABEL_13:
      if ( pi && _InterlockedExchangeAdd(&pi->use_count_, 0xFFFFFFFF) == 1 )
      {
        pi->dispose(pi);
        if ( _InterlockedExchangeAdd(&pi->weak_count_, 0xFFFFFFFF) == 1 )
          pi->destroy(pi);
      }
      goto LABEL_29;
    }
    ++v8;
  }
  if ( (unsigned int)type > BT_STOP_BASE )
    goto LABEL_8;
  if ( !this->m_base )
  {
    while ( v11 )
    {
      if ( v11 != BT_STOP_BASE )
        bond::JSONReader<bond::InputBuffer>::SkipType(this->m_input, v11);
      bond::JSONReader<bond::InputBuffer>::ReadFieldEnd(this->m_input);
      bond::JSONReader<bond::InputBuffer>::ReadFieldBegin(this->m_input, &type, &id);
      v11 = type;
    }
  }
  bond::JSONReader<bond::InputBuffer>::ReadFieldEnd(this->m_input);
  return 0;
}
