/*
 * XREFs of ??$SkipMap@V?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@@bond@@YAXW4BondDataType@1_bond_enumerators@0@AEBV?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x1802BAB48
 * Callers:
 *     ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBVRuntimeSchema@0@@Z @ 0x1802B9E58 (--$Skip@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@V.c)
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1802B93AC (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBVRuntimeSchema@0@@Z @ 0x1802B9E58 (--$Skip@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@V.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1802C6628 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?Skip@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802C93C4 (-Skip@-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@.c)
 */

void __fastcall bond::SkipMap<bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>,bond::SimpleProtocolReader<bond::InputBuffer>>(
        bond::_bond_enumerators::BondDataType::BondDataType keyType,
        const bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void> *element,
        bond::SimpleProtocolReader<bond::InputBuffer> *input)
{
  __int64 m_pointer; // r8
  unsigned int v7; // edi
  bond::SimpleProtocolReader<bond::InputBuffer> *m_input; // rcx
  unsigned int size; // [rsp+50h] [rbp+18h] BYREF

  if ( input->m_version == 1 )
  {
    m_pointer = input->m_input.m_pointer;
    if ( (unsigned int)(input->m_input.m_blob.m_length - m_pointer) < 4 )
      bond::InputBuffer::EofException(&input->m_input, 4u);
    v7 = *(_DWORD *)&input->m_input.m_blob.m_content[m_pointer];
    input->m_input.m_pointer = m_pointer + 4;
  }
  else
  {
    bond::InputBuffer::ReadVariableUnsigned<unsigned int>(&input->m_input, &size);
    v7 = size;
  }
  for ( ; v7; --v7 )
  {
    bond::SimpleProtocolReader<bond::InputBuffer>::Skip(input, keyType);
    m_input = element->m_input;
    element->m_skip = 0;
    bond::Skip<bond::SimpleProtocolReader<bond::InputBuffer>>(m_input, &element->m_schema);
  }
}
