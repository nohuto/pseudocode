/*
 * XREFs of ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$MafiaBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1802AC2A0
 * Callers:
 *     ??$Deserialize@V?$vector@HV?$allocator@H@std@@@std@@@?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802AB590 (--$Deserialize@V-$vector@HV-$allocator@H@std@@@std@@@-$value@XAEAV-$MafiaBinaryReader@VInputBuff.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1802AE598 (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$MafiaBinaryReader@VInputBuffer@.c)
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1802B93AC (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ?GetRuntimeSchema@bond@@YA?AVRuntimeSchema@1@W4BondDataType@3_bond_enumerators@1@@Z @ 0x1802C6BEC (-GetRuntimeSchema@bond@@YA-AVRuntimeSchema@1@W4BondDataType@3_bond_enumerators@1@@Z.c)
 *     ?Read@InputBuffer@bond@@QEAAXAEAE@Z @ 0x1802C778C (-Read@InputBuffer@bond@@QEAAXAEAE@Z.c)
 *     ?SkipMafiaType@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@?$MafiaBinaryCommon@X@2@@Z @ 0x1802C9470 (-SkipMafiaType@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@-$MafiaBinaryC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::DeserializeContainer<std::vector<int>,bond::value<void,bond::MafiaBinaryReader<bond::InputBuffer> &,void>,bond::MafiaBinaryReader<bond::InputBuffer>>(
        std::vector<int> *var,
        const bond::value<void,bond::MafiaBinaryReader<bond::InputBuffer> &,void> *element,
        bond::MafiaBinaryReader<bond::InputBuffer> *input)
{
  bond::_bond_enumerators::BondDataType::BondDataType v6; // esi
  unsigned int i; // ebx
  unsigned int v8; // edi
  bond::RuntimeSchema *RuntimeSchema; // rax
  boost::detail::sp_counted_base *pi; // rbx
  bond::RuntimeSchema result; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int8 value; // [rsp+88h] [rbp+38h] BYREF
  unsigned int size; // [rsp+90h] [rbp+40h] BYREF

  value = 0;
  bond::InputBuffer::Read(&input->m_input, &value);
  v6 = value;
  bond::InputBuffer::ReadVariableUnsigned<unsigned int>(&input->m_input, &size);
  if ( (unsigned int)(v6 - 10) > 3 )
  {
    bond::detail::MatchingTypeContainer<std::vector<int>,bond::MafiaBinaryReader<bond::InputBuffer>>(
      var,
      v6,
      input,
      size);
  }
  else if ( v6 == element->m_schema.type->id )
  {
    for ( i = size; i; --i )
    {
      element->m_skip = 0;
      bond::MafiaBinaryReader<bond::InputBuffer>::SkipMafiaType(element->m_input, element->m_schema.type->id);
    }
  }
  else
  {
LABEL_10:
    v8 = size;
    while ( v8 )
    {
      size = --v8;
      RuntimeSchema = bond::GetRuntimeSchema(&result, v6);
      bond::MafiaBinaryReader<bond::InputBuffer>::SkipMafiaType(input, RuntimeSchema->type->id);
      pi = result.instance.pn.pi_;
      if ( result.instance.pn.pi_ )
      {
        if ( _InterlockedExchangeAdd(&result.instance.pn.pi_->use_count_, 0xFFFFFFFF) == 1 )
        {
          pi->dispose(pi);
          if ( _InterlockedExchangeAdd(&pi->weak_count_, 0xFFFFFFFF) == 1 )
            pi->destroy(pi);
        }
        goto LABEL_10;
      }
    }
  }
}
