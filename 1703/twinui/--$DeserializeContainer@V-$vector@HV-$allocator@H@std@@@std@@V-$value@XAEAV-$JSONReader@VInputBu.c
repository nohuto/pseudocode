/*
 * XREFs of ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@V?$JSONReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$JSONReader@VInputBuffer@bond@@@0@@Z @ 0x1802AC174
 * Callers:
 *     ??$Deserialize@V?$vector@HV?$allocator@H@std@@@std@@@?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802AB4B0 (--$Deserialize@V-$vector@HV-$allocator@H@std@@@std@@@-$value@XAEAV-$JSONReader@VInputBuffer@bond.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$JSONReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$JSONReader@VInputBuffer@bond@@@1@I@Z @ 0x1802AE45C (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$JSONReader@VInputBuffer@bond@@@.c)
 *     ?GetRuntimeSchema@bond@@YA?AVRuntimeSchema@1@W4BondDataType@3_bond_enumerators@1@@Z @ 0x1802C6BEC (-GetRuntimeSchema@bond@@YA-AVRuntimeSchema@1@W4BondDataType@3_bond_enumerators@1@@Z.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802C7CC0 (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enu.c)
 *     ?SkipType@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802C95DC (-SkipType@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::DeserializeContainer<std::vector<int>,bond::value<void,bond::JSONReader<bond::InputBuffer> &,void>,bond::JSONReader<bond::InputBuffer>>(
        std::vector<int> *var,
        const bond::value<void,bond::JSONReader<bond::InputBuffer> &,void> *element,
        bond::JSONReader<bond::InputBuffer> *input)
{
  bond::_bond_enumerators::BondDataType::BondDataType v6; // esi
  unsigned int i; // ebx
  unsigned int v8; // edi
  bond::RuntimeSchema *RuntimeSchema; // rax
  boost::detail::sp_counted_base *pi; // rbx
  bond::RuntimeSchema result; // [rsp+30h] [rbp-20h] BYREF
  unsigned int size; // [rsp+78h] [rbp+28h] BYREF
  bond::_bond_enumerators::BondDataType::BondDataType type; // [rsp+88h] [rbp+38h] BYREF

  type = element->m_schema.type->id;
  bond::JSONReader<bond::InputBuffer>::ReadContainerBegin(input, &size, &type);
  v6 = type;
  if ( (unsigned int)(type - 10) > 3 )
  {
    bond::detail::MatchingTypeContainer<std::vector<int>,bond::JSONReader<bond::InputBuffer>>(var, type, input, size);
  }
  else if ( type == element->m_schema.type->id )
  {
    for ( i = size; i; --i )
    {
      element->m_skip = 0;
      bond::JSONReader<bond::InputBuffer>::SkipType(element->m_input, element->m_schema.type->id);
    }
  }
  else
  {
LABEL_11:
    v8 = size;
    while ( v8 )
    {
      size = --v8;
      RuntimeSchema = bond::GetRuntimeSchema(&result, v6);
      bond::JSONReader<bond::InputBuffer>::SkipType(input, RuntimeSchema->type->id);
      pi = result.instance.pn.pi_;
      if ( result.instance.pn.pi_ )
      {
        if ( _InterlockedExchangeAdd(&result.instance.pn.pi_->use_count_, 0xFFFFFFFF) == 1 )
        {
          pi->dispose(pi);
          if ( _InterlockedExchangeAdd(&pi->weak_count_, 0xFFFFFFFF) == 1 )
            pi->destroy(pi);
        }
        v6 = type;
        goto LABEL_11;
      }
    }
  }
  bond::JSONReader<bond::InputBuffer>::ReadContainerEnd(input);
}
