/*
 * XREFs of ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x1802AC3B0
 * Callers:
 *     ??$Deserialize@V?$vector@HV?$allocator@H@std@@@std@@@?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802AB670 (--$Deserialize@V-$vector@HV-$allocator@H@std@@@std@@@-$value@XAEAV-$SimpleProtocolReader@VInputB.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@I@Z @ 0x1802AE6D4 (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$SimpleProtocolReader@VInputBuff.c)
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1802B93AC (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBVRuntimeSchema@0@@Z @ 0x1802B9E58 (--$Skip@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@V.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1802C6628 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?GetRuntimeSchema@bond@@YA?AVRuntimeSchema@1@W4BondDataType@3_bond_enumerators@1@@Z @ 0x1802C6BEC (-GetRuntimeSchema@bond@@YA-AVRuntimeSchema@1@W4BondDataType@3_bond_enumerators@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::DeserializeContainer<std::vector<int>,bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>,bond::SimpleProtocolReader<bond::InputBuffer>>(
        std::vector<int> *var,
        const bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void> *element,
        bond::SimpleProtocolReader<bond::InputBuffer> *input)
{
  bond::_bond_enumerators::BondDataType::BondDataType id; // ebp
  unsigned int m_length; // eax
  __int64 m_pointer; // r8
  unsigned int v9; // ebx
  const bond::RuntimeSchema *RuntimeSchema; // rax
  boost::detail::sp_counted_base *pi; // rsi
  bond::RuntimeSchema result; // [rsp+28h] [rbp-40h] BYREF
  unsigned int size; // [rsp+78h] [rbp+10h] BYREF

  id = element->m_schema.type->id;
  if ( input->m_version == 1 )
  {
    m_length = input->m_input.m_blob.m_length;
    m_pointer = input->m_input.m_pointer;
    if ( m_length - (unsigned int)m_pointer < 4 )
      bond::InputBuffer::EofException(&input->m_input, 4u);
    v9 = *(_DWORD *)&input->m_input.m_blob.m_content[m_pointer];
    input->m_input.m_pointer = m_pointer + 4;
  }
  else
  {
    bond::InputBuffer::ReadVariableUnsigned<unsigned int>(&input->m_input, &size);
    v9 = size;
  }
  if ( (unsigned int)(id - 10) > 3 )
  {
    bond::detail::MatchingTypeContainer<std::vector<int>,bond::SimpleProtocolReader<bond::InputBuffer>>(
      var,
      id,
      input,
      v9);
  }
  else if ( id == element->m_schema.type->id )
  {
    for ( ; v9; --v9 )
    {
      element->m_skip = 0;
      bond::Skip<bond::SimpleProtocolReader<bond::InputBuffer>>(element->m_input, &element->m_schema);
    }
  }
  else
  {
    while ( v9 )
    {
      size = --v9;
      RuntimeSchema = bond::GetRuntimeSchema(&result, id);
      bond::Skip<bond::SimpleProtocolReader<bond::InputBuffer>>(input, RuntimeSchema);
      pi = result.instance.pn.pi_;
      if ( result.instance.pn.pi_ )
      {
        if ( !_InterlockedDecrement(&result.instance.pn.pi_->use_count_) )
        {
          pi->dispose(pi);
          if ( !_InterlockedDecrement(&pi->weak_count_) )
            pi->destroy(pi);
        }
        v9 = size;
      }
    }
  }
}
