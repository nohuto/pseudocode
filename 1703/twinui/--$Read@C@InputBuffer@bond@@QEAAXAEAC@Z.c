/*
 * XREFs of ??$Read@C@InputBuffer@bond@@QEAAXAEAC@Z @ 0x1802B1914
 * Callers:
 *     ??$Deserialize@H@?$value@CAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1802AAD2C (--$Deserialize@H@-$value@CAEAV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1802C6628 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

void __fastcall bond::InputBuffer::Read<signed char>(bond::InputBuffer *this, char *value)
{
  __int64 m_pointer; // r9
  char v4; // cl

  m_pointer = this->m_pointer;
  if ( this->m_blob.m_length == (_DWORD)m_pointer )
    bond::InputBuffer::EofException(this, 1u);
  v4 = this->m_blob.m_content[m_pointer];
  this->m_pointer = m_pointer + 1;
  *value = v4;
}
