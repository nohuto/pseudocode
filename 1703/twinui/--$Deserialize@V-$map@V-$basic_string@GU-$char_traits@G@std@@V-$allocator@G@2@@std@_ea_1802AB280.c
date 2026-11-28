/*
 * XREFs of ??$Deserialize@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z @ 0x1802AB280
 * Callers:
 *     ??$ReadFields@V?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@bond@@@?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1802B9188 (--$ReadFields@V-$To@V-$cloud_store_data@URadialControllerSettings@Input@Data@Window_ea_1802B9188.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$DeserializeMap@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@V?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@W4BondDataType@3_bond_enumerators@0@AEBV?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x1802AD7A0 (--$DeserializeMap@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s_ea_1802AD7A0.c)
 *     ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBVRuntimeSchema@0@@Z @ 0x1802B9E58 (--$Skip@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@V.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1802C2910 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??1?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1802C4368 (--1-$value@XAEAV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ?element_schema@bond@@YA?AVRuntimeSchema@1@AEBV21@@Z @ 0x1802CCAE0 (-element_schema@bond@@YA-AVRuntimeSchema@1@AEBV21@@Z.c)
 *     ?key_schema@bond@@YA?AVRuntimeSchema@1@AEBV21@@Z @ 0x1802CE920 (-key_schema@bond@@YA-AVRuntimeSchema@1@AEBV21@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::Deserialize<std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>>(
        bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void> *this,
        std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>> *var)
{
  bond::RuntimeSchema *p_m_schema; // rdx
  bool v5; // zf
  const bond::RuntimeSchema *v6; // rax
  bond::RuntimeSchema *v7; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v9; // rbx
  bond::RuntimeSchema result; // [rsp+28h] [rbp-80h] BYREF
  bond::RuntimeSchema v11; // [rsp+48h] [rbp-60h] BYREF
  bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void> element; // [rsp+68h] [rbp-40h] BYREF

  p_m_schema = &this->m_schema;
  v5 = this->m_schema.type->id == BT_MAP;
  this->m_skip = 0;
  if ( v5 )
  {
    v6 = bond::element_schema(&v11, p_m_schema);
    element.m_input = this->m_input;
    bond::RuntimeSchema::RuntimeSchema(&element.m_schema, v6);
    element.m_skip = 0;
    v7 = bond::key_schema(&result, &this->m_schema);
    bond::DeserializeMap<std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>,bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>,bond::SimpleProtocolReader<bond::InputBuffer>>(
      var,
      v7->type->id,
      &element,
      this->m_input);
    pi = result.instance.pn.pi_;
    if ( result.instance.pn.pi_ )
    {
      if ( _InterlockedExchangeAdd(&result.instance.pn.pi_->use_count_, 0xFFFFFFFF) == 1 )
      {
        pi->dispose(pi);
        if ( _InterlockedExchangeAdd(&pi->weak_count_, 0xFFFFFFFF) == 1 )
          pi->destroy(pi);
      }
    }
    bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::~value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>(&element);
    v9 = v11.instance.pn.pi_;
    if ( v11.instance.pn.pi_ && !_InterlockedDecrement(&v11.instance.pn.pi_->use_count_) )
    {
      v9->dispose(v9);
      if ( !_InterlockedDecrement(&v9->weak_count_) )
        v9->destroy(v9);
    }
  }
  else
  {
    bond::Skip<bond::SimpleProtocolReader<bond::InputBuffer>>(this->m_input, p_m_schema);
  }
}
