/*
 * XREFs of ??$ReadFields@V?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@bond@@@?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@1@@Z @ 0x1802B8464
 * Callers:
 *     ??$Read@V?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@bond@@@?$ParserInheritance@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@2@@Z @ 0x1802B31D4 (--$Read@V-$To@UVoid@bond@@V-$RequiredFieldValiadator@UVoid@bond@@@2@@bond@@@-$Parse_ea_1802B31D4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@bond@@V?$JSONReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@1@AEAV?$JSONReader@VInputBuffer@bond@@@1@@Z @ 0x1802AABBC (--$BasicTypeField@V-$To@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1802C2910 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z @ 0x1802C293C (--0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z.c)
 *     ??1?$bonded@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C38C4 (--1-$bonded@XAEAV-$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1802C4260 (--1-$value@XAEAV-$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1802C80B4 (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 *     ?ReadFieldEnd@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1802C848C (-ReadFieldEnd@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 *     ?SkipType@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802C95DC (-SkipType@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &>::ReadFields<bond::To<bond::Void,bond::RequiredFieldValiadator<bond::Void>>>(
        bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &> *this,
        const bond::RuntimeSchema *schema,
        const bond::To<bond::Void,bond::RequiredFieldValiadator<bond::Void> > *a3)
{
  __int64 struct_def; // r9
  bond::StructDef *Myfirst; // rdi
  bond::FieldDef *v7; // rbx
  bond::FieldDef *Mylast; // rdi
  const std::nothrow_t *v9; // rdx
  const bond::To<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> > > *v10; // r9
  bond::_bond_enumerators::BondDataType::BondDataType v11; // ecx
  bond::FieldDef *v12; // r8
  const bond::RuntimeSchema *v13; // rax
  boost::detail::sp_counted_base *pi; // r14
  const bond::RuntimeSchema *v15; // rax
  bond::bonded<void,bond::JSONReader<bond::InputBuffer> &> v17; // [rsp+38h] [rbp-81h] BYREF
  bond::RuntimeSchema v18; // [rsp+68h] [rbp-51h] BYREF
  bond::RuntimeSchema v19; // [rsp+88h] [rbp-31h] BYREF
  bond::value<void,bond::JSONReader<bond::InputBuffer> &,void> v20; // [rsp+A8h] [rbp-11h] BYREF
  bond::_bond_enumerators::BondDataType::BondDataType type; // [rsp+120h] [rbp+67h] BYREF
  const bond::To<bond::Void,bond::RequiredFieldValiadator<bond::Void> > *id; // [rsp+130h] [rbp+77h] BYREF

  id = a3;
  struct_def = schema->type->struct_def;
  Myfirst = schema->schema->structs._Myfirst;
  v7 = Myfirst[struct_def].fields._Myfirst;
  Mylast = Myfirst[struct_def].fields._Mylast;
  bond::JSONReader<bond::InputBuffer>::ReadFieldBegin(this->m_input, &type, (unsigned __int16 *)&id);
LABEL_2:
  v11 = type;
  while ( v7 != Mylast )
  {
    if ( v7->id >= (unsigned __int16)id && (unsigned int)type > BT_STOP_BASE )
    {
LABEL_8:
      if ( v7 == Mylast || v7->id != (_WORD)id )
        goto LABEL_21;
      v12 = v7++;
      if ( type == BT_STRUCT )
      {
        if ( v12->type.id == BT_STRUCT )
        {
          bond::RuntimeSchema::RuntimeSchema(&v18, schema, v12);
          v17.m_data = this->m_input;
          *(_WORD *)&v17.m_skip = 1;
          bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)&v17.m_schema, v13);
          bond::bonded<void,bond::JSONReader<bond::InputBuffer> &>::~bonded<void,bond::JSONReader<bond::InputBuffer> &>(&v17);
          pi = v18.instance.pn.pi_;
          goto LABEL_13;
        }
LABEL_21:
        bond::JSONReader<bond::InputBuffer>::SkipType(this->m_input, type);
      }
      else if ( (unsigned int)(type - 11) <= 2 )
      {
        if ( v12->type.id != type )
          goto LABEL_21;
        bond::RuntimeSchema::RuntimeSchema(&v19, schema, v12);
        v20.m_input = this->m_input;
        bond::RuntimeSchema::RuntimeSchema(&v20.m_schema, v15);
        v20.m_skip = 1;
        bond::value<void,bond::JSONReader<bond::InputBuffer> &,void>::~value<void,bond::JSONReader<bond::InputBuffer> &,void>(&v20);
        pi = v19.instance.pn.pi_;
LABEL_13:
        if ( pi && _InterlockedExchangeAdd(&pi->use_count_, 0xFFFFFFFF) == 1 )
        {
          pi->dispose(pi);
          if ( _InterlockedExchangeAdd(&pi->weak_count_, 0xFFFFFFFF) == 1 )
            pi->destroy(pi);
        }
      }
      else
      {
        bond::detail::BasicTypeField<bond::To<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>>,bond::JSONReader<bond::InputBuffer>>(
          type,
          v9,
          type,
          v10,
          this->m_input);
      }
      bond::JSONReader<bond::InputBuffer>::ReadFieldEnd(this->m_input);
      bond::JSONReader<bond::InputBuffer>::ReadFieldBegin(this->m_input, &type, (unsigned __int16 *)&id);
      goto LABEL_2;
    }
    ++v7;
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
      bond::JSONReader<bond::InputBuffer>::ReadFieldBegin(this->m_input, &type, (unsigned __int16 *)&id);
      v11 = type;
    }
  }
  bond::JSONReader<bond::InputBuffer>::ReadFieldEnd(this->m_input);
  return 0;
}
