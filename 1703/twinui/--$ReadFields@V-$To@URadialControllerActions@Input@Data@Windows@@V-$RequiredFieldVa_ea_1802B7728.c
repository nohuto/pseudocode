/*
 * XREFs of ??$ReadFields@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@@?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@@Z @ 0x1802B7728
 * Callers:
 *     ??$Read@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@2@@Z @ 0x1802B2828 (--$Read@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFieldValiadat_ea_1802B2828.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$AssignToVar@URadialControllerActionTriggers@Input@Data@Windows@@V?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@@To@detail@bond@@IEBAXAEAURadialControllerActionTriggers@Input@Data@Windows@@AEBV?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@Z @ 0x1802A9720 (--$AssignToVar@URadialControllerActionTriggers@Input@Data@Windows@@V-$bonded@XAEAV-$SimpleProtoc.c)
 *     ??$BasicTypeField@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x1802AA004 (--$BasicTypeField@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFie_ea_1802AA004.c)
 *     ??$Deserialize@V?$vector@HV?$allocator@H@std@@@std@@@?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802AB670 (--$Deserialize@V-$vector@HV-$allocator@H@std@@@std@@@-$value@XAEAV-$SimpleProtocolReader@VInputB.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1802C2910 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z @ 0x1802C293C (--0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z.c)
 *     ??1?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C39C4 (--1-$bonded@XAEAV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1802C4368 (--1-$value@XAEAV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall bond::StaticParser<bond::SimpleProtocolReader<bond::InputBuffer> &>::ReadFields<bond::To<Windows::Data::Input::RadialControllerActions,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>>(
        bond::StaticParser<bond::SimpleProtocolReader<bond::InputBuffer> &> *this,
        const bond::RuntimeSchema *schema,
        const bond::To<Windows::Data::Input::RadialControllerActions,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions> > *transform)
{
  bool v6; // si
  __int64 struct_def; // r10
  bond::StructDef *Myfirst; // rax
  bond::FieldDef *v9; // rdi
  bond::FieldDef *v10; // r10
  int id; // r8d
  const bond::RuntimeSchema *v12; // rax
  bond::detail::To *v13; // rcx
  __int64 v14; // r10
  __int64 v15; // r8
  boost::detail::sp_counted_base *pi; // rbx
  const bond::RuntimeSchema *v17; // rax
  __int64 v18; // r10
  __int16 v19; // r9
  bond::FieldDef *Mylast; // [rsp+40h] [rbp-81h]
  bond::bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &> value; // [rsp+50h] [rbp-71h] BYREF
  bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void> v23; // [rsp+80h] [rbp-41h] BYREF
  bond::RuntimeSchema v24; // [rsp+B0h] [rbp-11h] BYREF
  bond::RuntimeSchema v25; // [rsp+D0h] [rbp+Fh] BYREF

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
      bond::RuntimeSchema::RuntimeSchema(&v24, schema, v10);
      value.m_data = this->m_input;
      *(_WORD *)&value.m_skip = 1;
      bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)&value.m_schema, v12);
      if ( *(_WORD *)(v14 + 184) == 30 )
        bond::detail::To::AssignToVar<Windows::Data::Input::RadialControllerActionTriggers,bond::bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &>>(
          v13,
          &transform->m_var->triggers,
          &value);
      v6 = 0;
      bond::bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &>::~bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &>(&value);
      pi = v24.instance.pn.pi_;
      goto LABEL_13;
    }
    if ( (unsigned int)(id - 11) <= 2 )
    {
      bond::RuntimeSchema::RuntimeSchema(&v25, schema, v10);
      v23.m_input = this->m_input;
      bond::RuntimeSchema::RuntimeSchema(&v23.m_schema, v17);
      v23.m_skip = 1;
      if ( *(_WORD *)(v18 + 184) == v19 )
        bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::Deserialize<std::vector<int>>(
          &v23,
          &transform->m_var->actions);
      v6 = 0;
      bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::~value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>(&v23);
      pi = v25.instance.pn.pi_;
LABEL_13:
      if ( pi && !_InterlockedDecrement(&pi->use_count_) )
      {
        ((void (__fastcall *)(boost::detail::sp_counted_base *, const bond::RuntimeSchema *, __int64, __int64))pi->dispose)(
          pi,
          schema,
          v15,
          10LL);
        if ( !_InterlockedDecrement(&pi->weak_count_) )
          pi->destroy(pi);
      }
    }
    else
    {
      v6 = bond::detail::BasicTypeField<bond::To<Windows::Data::Input::RadialControllerActions,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>,bond::SimpleProtocolReader<bond::InputBuffer>>(
             v10->id,
             (const std::nothrow_t *)schema,
             id,
             transform,
             this->m_input);
    }
  }
  return v6;
}
