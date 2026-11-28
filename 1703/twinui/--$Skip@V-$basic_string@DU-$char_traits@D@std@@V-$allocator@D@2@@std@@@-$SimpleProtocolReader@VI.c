/*
 * XREFs of ??$Skip@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1802BA1D8
 * Callers:
 *     ??$Skip@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802BA2EC (--$Skip@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$SimpleProtocolReader@VI.c)
 *     ?Skip@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802C93C4 (-Skip@-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@.c)
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1802B93AC (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1802C6628 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

void __fastcall bond::SimpleProtocolReader<bond::InputBuffer>::Skip<std::string>(
        bond::SimpleProtocolReader<bond::InputBuffer> *this)
{
  __int64 m_pointer; // r8
  unsigned int v3; // edx
  unsigned int v4; // ecx
  unsigned int length; // [rsp+30h] [rbp+8h] BYREF

  if ( this->m_version == 1 )
  {
    m_pointer = this->m_input.m_pointer;
    if ( (unsigned int)(this->m_input.m_blob.m_length - m_pointer) < 4 )
      bond::InputBuffer::EofException(&this->m_input, 4u);
    v3 = *(_DWORD *)&this->m_input.m_blob.m_content[m_pointer];
    this->m_input.m_pointer = m_pointer + 4;
  }
  else
  {
    bond::InputBuffer::ReadVariableUnsigned<unsigned int>(&this->m_input, &length);
    v3 = length;
  }
  v4 = this->m_input.m_pointer;
  if ( v3 <= this->m_input.m_blob.m_length - v4 )
    this->m_input.m_pointer = v4 + v3;
}
