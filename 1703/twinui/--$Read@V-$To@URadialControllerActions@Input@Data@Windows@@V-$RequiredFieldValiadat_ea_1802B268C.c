/*
 * XREFs of ??$Read@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@2@@Z @ 0x1802B268C
 * Callers:
 *     ??$Parse@XV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@VInputBuffer@2@VRuntimeSchema@2@@detail@bond@@YA_NAEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@U?$ProtocolReader@VInputBuffer@bond@@@1@AEBVRuntimeSchema@1@PEBV41@_N@Z @ 0x1802B15A4 (--$Parse@XV-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFieldValiadator@URadialC.c)
 *     ??$Read@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@2@@Z @ 0x1802B268C (--$Read@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFieldValiadat_ea_1802B268C.c)
 *     ??$ReadFields@V?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@bond@@@?$DynamicParser@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1802B8F10 (--$ReadFields@V-$To@V-$cloud_store_data@URadialControllerSettings@Input@Data@Window_ea_1802B8F10.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Read@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@2@@Z @ 0x1802B268C (--$Read@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFieldValiadat_ea_1802B268C.c)
 *     ??$ReadFields@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@@?$DynamicParser@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@@Z @ 0x1802B74A4 (--$ReadFields@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFieldVa_ea_1802B74A4.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1802C2910 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??1?$bonded@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C3944 (--1-$bonded@XAEAV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ?GetBaseSchema@RuntimeSchema@bond@@QEBA?AV12@XZ @ 0x1802C6914 (-GetBaseSchema@RuntimeSchema@bond@@QEBA-AV12@XZ.c)
 *     ?schema_depth@detail@bond@@YAGAEBVRuntimeSchema@2@@Z @ 0x1802CFCE0 (-schema_depth@detail@bond@@YAGAEBVRuntimeSchema@2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall bond::detail::ParserInheritance<bond::MafiaBinaryReader<bond::InputBuffer> &,bond::DynamicParser<bond::MafiaBinaryReader<bond::InputBuffer> &>>::Read<bond::To<Windows::Data::Input::RadialControllerActions,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>>(
        bond::detail::ParserInheritance<bond::MafiaBinaryReader<bond::InputBuffer> &,bond::DynamicParser<bond::MafiaBinaryReader<bond::InputBuffer> &> > *this,
        bond::RuntimeSchema *schema,
        const bond::To<Windows::Data::Input::RadialControllerActions,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions> > *transform)
{
  bond::MafiaBinaryReader<bond::InputBuffer> *m_input; // rbx
  const bond::RuntimeSchema *v5; // rax
  bool m_base; // cl
  bool v7; // si
  boost::detail::sp_counted_base *v8; // rdi
  const bond::RuntimeSchema *BaseSchema; // rax
  boost::detail::sp_counted_base *pi; // rdi
  bond::detail::ParserInheritance<bond::MafiaBinaryReader<bond::InputBuffer> &,bond::DynamicParser<bond::MafiaBinaryReader<bond::InputBuffer> &> > v12; // [rsp+30h] [rbp-41h] BYREF
  bond::bonded<void,bond::MafiaBinaryReader<bond::InputBuffer> &> v13; // [rsp+48h] [rbp-29h] BYREF
  bond::RuntimeSchema result; // [rsp+78h] [rbp+7h] BYREF
  bond::RuntimeSchema v15; // [rsp+98h] [rbp+27h] BYREF

  m_input = this->m_input;
  if ( bond::detail::schema_depth(schema) <= 1u )
  {
    transform->m_required = -1;
    if ( schema->schema->structs._Myfirst[schema->type->struct_def].base_def.m_value )
    {
      BaseSchema = bond::RuntimeSchema::GetBaseSchema(schema, &v15);
      v13.m_data = m_input;
      *(_WORD *)&v13.m_skip = 257;
      bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)&v13.m_schema, BaseSchema);
      bond::bonded<void,bond::MafiaBinaryReader<bond::InputBuffer> &>::~bonded<void,bond::MafiaBinaryReader<bond::InputBuffer> &>(&v13);
      pi = v15.instance.pn.pi_;
      if ( v15.instance.pn.pi_ )
      {
        if ( _InterlockedExchangeAdd(&v15.instance.pn.pi_->use_count_, 0xFFFFFFFF) == 1 )
        {
          pi->dispose(pi);
          if ( _InterlockedExchangeAdd(&pi->weak_count_, 0xFFFFFFFF) == 1 )
            pi->destroy(pi);
        }
      }
    }
    return bond::DynamicParser<bond::MafiaBinaryReader<bond::InputBuffer> &>::ReadFields<bond::To<Windows::Data::Input::RadialControllerActions,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>>(
             (bond::DynamicParser<bond::MafiaBinaryReader<bond::InputBuffer> &> *)this,
             schema,
             transform);
  }
  else
  {
    v5 = bond::RuntimeSchema::GetBaseSchema(schema, &result);
    m_base = this->m_base;
    v12.m_input = m_input;
    v12.m_base = m_base;
    v7 = bond::detail::ParserInheritance<bond::MafiaBinaryReader<bond::InputBuffer> &,bond::DynamicParser<bond::MafiaBinaryReader<bond::InputBuffer> &>>::Read<bond::To<Windows::Data::Input::RadialControllerActions,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>>(
           &v12,
           v5,
           transform);
    v8 = result.instance.pn.pi_;
    if ( result.instance.pn.pi_ )
    {
      if ( _InterlockedExchangeAdd(&result.instance.pn.pi_->use_count_, 0xFFFFFFFF) == 1 )
      {
        v8->dispose(v8);
        if ( !_InterlockedDecrement(&v8->weak_count_) )
          v8->destroy(v8);
      }
    }
  }
  return v7;
}
