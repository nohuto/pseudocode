/*
 * XREFs of ??$Read@F@InputBuffer@bond@@QEAAXAEAF@Z @ 0x1802B1AB8
 * Callers:
 *     ??$Deserialize@H@?$value@FAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1802AADB4 (--$Deserialize@H@-$value@FAEAV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1802C6628 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

void __fastcall bond::InputBuffer::Read<short>(bond::InputBuffer *this, __int16 *value)
{
  __int64 m_pointer; // r9
  __int16 v4; // cx

  m_pointer = this->m_pointer;
  if ( (unsigned int)(this->m_blob.m_length - m_pointer) < 2 )
    bond::InputBuffer::EofException(this, 2u);
  v4 = *(_WORD *)&this->m_blob.m_content[m_pointer];
  this->m_pointer = m_pointer + 2;
  *value = v4;
}
