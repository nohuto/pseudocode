/*
 * XREFs of ??$Deserialize@V?$vector@HV?$allocator@H@std@@@std@@@?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802AB4B0
 * Callers:
 *     ??$ReadFields@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@@Z @ 0x1802B6868 (--$ReadFields@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$Required_ea_1802B6868.c)
 *     ??$ReadFields@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@@?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@@Z @ 0x1802B7204 (--$ReadFields@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFieldVa_ea_1802B7204.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@V?$JSONReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$JSONReader@VInputBuffer@bond@@@0@@Z @ 0x1802AC174 (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@XAEAV-$JSONReader@VInputBu.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1802C2910 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??1?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1802C4260 (--1-$value@XAEAV-$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ?SkipType@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802C95DC (-SkipType@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z.c)
 *     ?element_schema@bond@@YA?AVRuntimeSchema@1@AEBV21@@Z @ 0x1802CCAE0 (-element_schema@bond@@YA-AVRuntimeSchema@1@AEBV21@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall bond::value<void,bond::JSONReader<bond::InputBuffer> &,void>::Deserialize<std::vector<int>>(
        bond::value<void,bond::JSONReader<bond::InputBuffer> &,void> *this,
        std::vector<int> *var)
{
  const bond::TypeDef *type; // rax
  bool v4; // zf
  const bond::RuntimeSchema *v5; // rax
  bond::JSONReader<bond::InputBuffer> **v6; // r11
  bond::JSONReader<bond::InputBuffer> **v7; // r11
  boost::detail::sp_counted_base *pi; // rbx
  bond::RuntimeSchema result; // [rsp+28h] [rbp-60h] BYREF
  bond::value<void,bond::JSONReader<bond::InputBuffer> &,void> element; // [rsp+48h] [rbp-40h] BYREF

  type = this->m_schema.type;
  v4 = type->id == BT_LIST;
  this->m_skip = 0;
  if ( v4 )
  {
    v5 = bond::element_schema(&result, &this->m_schema);
    element.m_input = *v6;
    bond::RuntimeSchema::RuntimeSchema(&element.m_schema, v5);
    element.m_skip = 0;
    bond::DeserializeContainer<std::vector<int>,bond::value<void,bond::JSONReader<bond::InputBuffer> &,void>,bond::JSONReader<bond::InputBuffer>>(
      var,
      &element,
      *v7);
    bond::value<void,bond::JSONReader<bond::InputBuffer> &,void>::~value<void,bond::JSONReader<bond::InputBuffer> &,void>(&element);
    pi = result.instance.pn.pi_;
    if ( result.instance.pn.pi_ && _InterlockedExchangeAdd(&result.instance.pn.pi_->use_count_, 0xFFFFFFFF) == 1 )
    {
      pi->dispose(pi);
      if ( _InterlockedExchangeAdd(&pi->weak_count_, 0xFFFFFFFF) == 1 )
        pi->destroy(pi);
    }
  }
  else
  {
    bond::JSONReader<bond::InputBuffer>::SkipType(this->m_input, type->id);
  }
}
