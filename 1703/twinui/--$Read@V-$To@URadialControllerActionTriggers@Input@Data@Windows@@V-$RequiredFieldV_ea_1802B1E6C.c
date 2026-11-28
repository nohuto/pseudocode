/*
 * XREFs of ??$Read@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@@Z @ 0x1802B1E6C
 * Callers:
 *     ??$Apply@VRuntimeSchema@bond@@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@@?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA_NAEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@AEBVRuntimeSchema@1@@Z @ 0x1802A9478 (--$Apply@VRuntimeSchema@bond@@V-$To@URadialControllerActionTriggers@Input@Data@Wind_ea_1802A9478.c)
 *     ??$Read@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@@Z @ 0x1802B1E6C (--$Read@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$RequiredFieldV_ea_1802B1E6C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Read@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@@Z @ 0x1802B1E6C (--$Read@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$RequiredFieldV_ea_1802B1E6C.c)
 *     ??$ReadFields@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@@Z @ 0x1802B6868 (--$ReadFields@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$Required_ea_1802B6868.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1802C2910 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??1?$bonded@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C38C4 (--1-$bonded@XAEAV-$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ?GetBaseSchema@RuntimeSchema@bond@@QEBA?AV12@XZ @ 0x1802C6914 (-GetBaseSchema@RuntimeSchema@bond@@QEBA-AV12@XZ.c)
 *     ?ReadStructBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1802C85EC (-ReadStructBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 *     ?ReadStructEnd@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1802C8648 (-ReadStructEnd@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 *     ?schema_depth@detail@bond@@YAGAEBVRuntimeSchema@2@@Z @ 0x1802CFCE0 (-schema_depth@detail@bond@@YAGAEBVRuntimeSchema@2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall bond::detail::ParserInheritance<bond::JSONReader<bond::InputBuffer> &,bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &>>::Read<bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
        bond::detail::ParserInheritance<bond::JSONReader<bond::InputBuffer> &,bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &> > *this,
        bond::RuntimeSchema *schema,
        const bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers> > *transform)
{
  bond::JSONReader<bond::InputBuffer> *m_input; // rbx
  const bond::RuntimeSchema *v5; // rax
  bool m_base; // cl
  bool v7; // si
  boost::detail::sp_counted_base *v8; // rdi
  const bond::RuntimeSchema *BaseSchema; // rax
  boost::detail::sp_counted_base *pi; // rdi
  bond::detail::ParserInheritance<bond::JSONReader<bond::InputBuffer> &,bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &> > v12; // [rsp+30h] [rbp-41h] BYREF
  bond::bonded<void,bond::JSONReader<bond::InputBuffer> &> v13; // [rsp+48h] [rbp-29h] BYREF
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
      bond::bonded<void,bond::JSONReader<bond::InputBuffer> &>::~bonded<void,bond::JSONReader<bond::InputBuffer> &>(&v13);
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
    return bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &>::ReadFields<bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
             (bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &> *)this,
             schema,
             transform);
  }
  else
  {
    bond::JSONReader<bond::InputBuffer>::ReadStructBegin(this->m_input);
    v5 = bond::RuntimeSchema::GetBaseSchema(schema, &result);
    m_base = this->m_base;
    v12.m_input = m_input;
    v12.m_base = m_base;
    v7 = bond::detail::ParserInheritance<bond::JSONReader<bond::InputBuffer> &,bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &>>::Read<bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
           &v12,
           v5,
           transform);
    v8 = result.instance.pn.pi_;
    if ( result.instance.pn.pi_ )
    {
      if ( _InterlockedExchangeAdd(&result.instance.pn.pi_->use_count_, 0xFFFFFFFF) == 1 )
      {
        v8->dispose(v8);
        if ( _InterlockedExchangeAdd(&v8->weak_count_, 0xFFFFFFFF) == 1 )
          v8->destroy(v8);
      }
    }
    bond::JSONReader<bond::InputBuffer>::ReadStructEnd(this->m_input);
  }
  return v7;
}
