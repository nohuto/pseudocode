/*
 * XREFs of ??$ReadFields@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@@Z @ 0x1802B6D80
 * Callers:
 *     ??$Read@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@@Z @ 0x1802B21AC (--$Read@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$RequiredFieldV_ea_1802B21AC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$BasicTypeField@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x1802A987C (--$BasicTypeField@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$Requ_ea_1802A987C.c)
 *     ??$Deserialize@V?$vector@HV?$allocator@H@std@@@std@@@?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802AB670 (--$Deserialize@V-$vector@HV-$allocator@H@std@@@std@@@-$value@XAEAV-$SimpleProtocolReader@VInputB.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1802C2910 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z @ 0x1802C293C (--0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z.c)
 *     ??1?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C39C4 (--1-$bonded@XAEAV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1802C4368 (--1-$value@XAEAV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall bond::StaticParser<bond::SimpleProtocolReader<bond::InputBuffer> &>::ReadFields<bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
        bond::StaticParser<bond::SimpleProtocolReader<bond::InputBuffer> &> *this,
        const bond::RuntimeSchema *schema,
        const bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers> > *transform)
{
  bool v6; // si
  __int64 struct_def; // r10
  bond::StructDef *Myfirst; // rax
  bond::FieldDef *v9; // rdi
  bond::FieldDef *v10; // r8
  int id; // ecx
  const bond::RuntimeSchema *v12; // rax
  __int64 v13; // r8
  boost::detail::sp_counted_base *pi; // rbx
  const bond::RuntimeSchema *v15; // rax
  __int16 v16; // r9
  __int64 v17; // r8
  __int16 v18; // ax
  Windows::Data::Input::RadialControllerActionTriggers *p_click; // rdx
  bond::FieldDef *Mylast; // [rsp+40h] [rbp-81h]
  bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void> v22; // [rsp+48h] [rbp-79h] BYREF
  __int64 v23; // [rsp+78h] [rbp-49h]
  bond::bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &> v24; // [rsp+80h] [rbp-41h] BYREF
  bond::RuntimeSchema v25; // [rsp+B0h] [rbp-11h] BYREF
  bond::RuntimeSchema v26; // [rsp+D0h] [rbp+Fh] BYREF

  v23 = -2LL;
  v6 = 0;
  struct_def = schema->type->struct_def;
  Myfirst = schema->schema->structs._Myfirst;
  v9 = Myfirst[struct_def].fields._Myfirst;
  Mylast = Myfirst[struct_def].fields._Mylast;
  while ( v9 != Mylast && !v6 )
  {
    v10 = v9++;
    id = v10->type.id;
    if ( id == 10 )
    {
      bond::RuntimeSchema::RuntimeSchema(&v25, schema, v10);
      v24.m_data = this->m_input;
      *(_WORD *)&v24.m_skip = 1;
      bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)&v24.m_schema, v12);
      bond::bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &>::~bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &>(&v24);
      pi = v25.instance.pn.pi_;
      goto LABEL_16;
    }
    if ( (unsigned int)(id - 11) <= 2 )
    {
      bond::RuntimeSchema::RuntimeSchema(&v26, schema, v10);
      v22.m_input = this->m_input;
      bond::RuntimeSchema::RuntimeSchema(&v22.m_schema, v15);
      v22.m_skip = 1;
      v18 = *(_WORD *)(v17 + 184);
      if ( v18 == 30 )
      {
        p_click = (Windows::Data::Input::RadialControllerActionTriggers *)&transform->m_var->click;
LABEL_14:
        bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::Deserialize<std::vector<int>>(
          &v22,
          &p_click->left);
        goto LABEL_15;
      }
      if ( v18 == 20 )
      {
        p_click = (Windows::Data::Input::RadialControllerActionTriggers *)&transform->m_var->right;
        goto LABEL_14;
      }
      if ( v18 == v16 )
      {
        p_click = transform->m_var;
        goto LABEL_14;
      }
LABEL_15:
      v6 = 0;
      bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::~value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>(&v22);
      pi = v26.instance.pn.pi_;
LABEL_16:
      if ( pi && !_InterlockedDecrement(&pi->use_count_) )
      {
        ((void (__fastcall *)(boost::detail::sp_counted_base *, const bond::RuntimeSchema *, __int64, __int64))pi->dispose)(
          pi,
          schema,
          v13,
          10LL);
        if ( !_InterlockedDecrement(&pi->weak_count_) )
          pi->destroy(pi);
      }
    }
    else
    {
      v6 = bond::detail::BasicTypeField<bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>,bond::SimpleProtocolReader<bond::InputBuffer>>(
             id,
             (const std::nothrow_t *)schema,
             id,
             (const bond::To<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> > > *)0xA,
             this->m_input);
    }
  }
  return v6;
}
