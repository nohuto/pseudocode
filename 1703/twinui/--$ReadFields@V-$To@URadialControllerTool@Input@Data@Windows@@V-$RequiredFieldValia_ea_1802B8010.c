/*
 * XREFs of ??$ReadFields@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@@?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@@Z @ 0x1802B8010
 * Callers:
 *     ??$Read@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@2@@Z @ 0x1802B2EA4 (--$Read@V-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldValiadator@_ea_1802B2EA4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$BasicTypeField@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x1802AA88C (--$BasicTypeField@V-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldV_ea_1802AA88C.c)
 *     ??$Read@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@@Z @ 0x1802B21AC (--$Read@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$RequiredFieldV_ea_1802B21AC.c)
 *     ??$_SelectProtocolAndApply@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@@Z @ 0x1802BCE44 (--$_SelectProtocolAndApply@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$Required.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1802C2910 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z @ 0x1802C293C (--0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z.c)
 *     ??1?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C39C4 (--1-$bonded@XAEAV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1802C4368 (--1-$value@XAEAV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall bond::StaticParser<bond::SimpleProtocolReader<bond::InputBuffer> &>::ReadFields<bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool>>>(
        bond::StaticParser<bond::SimpleProtocolReader<bond::InputBuffer> &> *this,
        const bond::RuntimeSchema *schema,
        const bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool> > *transform)
{
  bool v6; // si
  __int64 struct_def; // r10
  bond::StructDef *Myfirst; // rax
  bond::FieldDef *v9; // rdi
  bond::FieldDef *v10; // r10
  int id; // r8d
  const bond::RuntimeSchema *v12; // rax
  __int64 v13; // r10
  boost::detail::sp_counted_base *pi; // rbx
  const bond::RuntimeSchema *v15; // rax
  bond::FieldDef *Mylast; // [rsp+40h] [rbp-C8h]
  bond::bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &> v18; // [rsp+48h] [rbp-C0h] BYREF
  bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers> > v19; // [rsp+78h] [rbp-90h] BYREF
  __int64 v20; // [rsp+88h] [rbp-80h]
  bond::detail::ParserInheritance<bond::SimpleProtocolReader<bond::InputBuffer> &,bond::StaticParser<bond::SimpleProtocolReader<bond::InputBuffer> &> > v21; // [rsp+90h] [rbp-78h] BYREF
  bond::RuntimeSchema v22; // [rsp+A8h] [rbp-60h] BYREF
  bond::RuntimeSchema v23; // [rsp+C8h] [rbp-40h] BYREF
  bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void> v24; // [rsp+E8h] [rbp-20h] BYREF

  v20 = -2LL;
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
      bond::RuntimeSchema::RuntimeSchema(&v22, schema, v10);
      v18.m_data = this->m_input;
      *(_WORD *)&v18.m_skip = 1;
      bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)&v18.m_schema, v12);
      if ( *(_WORD *)(v13 + 184) == 30 )
      {
        v19.m_var = &transform->m_var->virtualKeyActions;
        if ( v18.m_schema.type->bonded_type )
        {
          bond::bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &>::_SelectProtocolAndApply<bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
            &v18,
            &v19);
        }
        else
        {
          v18.m_skip = 0;
          v21.m_input = v18.m_data;
          v21.m_base = v18.m_base;
          bond::detail::ParserInheritance<bond::SimpleProtocolReader<bond::InputBuffer> &,bond::StaticParser<bond::SimpleProtocolReader<bond::InputBuffer> &>>::Read<bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
            &v21,
            (bond::RuntimeSchema *)&v18.m_schema,
            &v19);
        }
      }
      v6 = 0;
      bond::bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &>::~bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &>(&v18);
      pi = v22.instance.pn.pi_;
LABEL_13:
      if ( pi && !_InterlockedDecrement(&pi->use_count_) )
      {
        pi->dispose(pi);
        if ( !_InterlockedDecrement(&pi->weak_count_) )
          pi->destroy(pi);
      }
    }
    else
    {
      if ( (unsigned int)(id - 11) <= 2 )
      {
        bond::RuntimeSchema::RuntimeSchema(&v23, schema, v10);
        v24.m_input = this->m_input;
        bond::RuntimeSchema::RuntimeSchema(&v24.m_schema, v15);
        v24.m_skip = 1;
        v6 = 0;
        bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::~value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>(&v24);
        pi = v23.instance.pn.pi_;
        goto LABEL_13;
      }
      v6 = bond::detail::BasicTypeField<bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool>>,bond::SimpleProtocolReader<bond::InputBuffer>>(
             v10->id,
             (const std::nothrow_t *)schema,
             id,
             transform,
             this->m_input);
    }
  }
  return v6;
}
