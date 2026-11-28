/*
 * XREFs of ??$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z @ 0x1802B9430
 * Callers:
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802C91E4 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 * Callees:
 *     ?Read@?$VariableUnsignedUnchecked@_K$0A@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x1802C7624 (-Read@-$VariableUnsignedUnchecked@_K$0A@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z.c)
 */

void __fastcall bond::InputBuffer::ReadVariableUnsigned<unsigned __int64>(
        bond::InputBuffer *this,
        unsigned __int64 *value)
{
  __int64 m_pointer; // rcx
  const char *ptr; // [rsp+30h] [rbp+8h] BYREF

  m_pointer = this->m_pointer;
  if ( this->m_blob.m_length <= (unsigned __int64)(m_pointer + 9) )
  {
    bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned __int64>(this, value);
  }
  else
  {
    ptr = &this->m_blob.m_content[m_pointer];
    bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,0>::Read(&ptr, value);
    this->m_pointer = (_DWORD)ptr - LODWORD(this->m_blob.m_content);
  }
}
