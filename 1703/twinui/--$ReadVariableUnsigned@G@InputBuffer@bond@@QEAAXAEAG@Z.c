/*
 * XREFs of ??$ReadVariableUnsigned@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x1802B9360
 * Callers:
 *     ??$Deserialize@H@?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1802AAD54 (--$Deserialize@H@-$value@FAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@.c)
 * Callees:
 *     ?Read@?$VariableUnsignedUnchecked@G$0A@@input_buffer@bond@@SAXAEAPEBDAEAG@Z @ 0x1802C7560 (-Read@-$VariableUnsignedUnchecked@G$0A@@input_buffer@bond@@SAXAEAPEBDAEAG@Z.c)
 */

void __fastcall bond::InputBuffer::ReadVariableUnsigned<unsigned short>(
        bond::InputBuffer *this,
        unsigned __int16 *value)
{
  __int64 m_pointer; // rcx
  const char *ptr; // [rsp+30h] [rbp+8h] BYREF

  m_pointer = this->m_pointer;
  if ( this->m_blob.m_length <= (unsigned __int64)(m_pointer + 2) )
  {
    bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned short>(this, value);
  }
  else
  {
    ptr = &this->m_blob.m_content[m_pointer];
    bond::input_buffer::VariableUnsignedUnchecked<unsigned short,0>::Read(&ptr, value);
    this->m_pointer = (_DWORD)ptr - LODWORD(this->m_blob.m_content);
  }
}
