/*
 * XREFs of ??$Read@D@InputBuffer@bond@@QEAAXAEAD@Z @ 0x1802B194C
 * Callers:
 *     ?GetNextChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z @ 0x1802C6B74 (-GetNextChar@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z.c)
 *     ?PeekChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z @ 0x1802C740C (-PeekChar@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1802C6628 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

void __fastcall bond::InputBuffer::Read<char>(bond::InputBuffer *this, char *value)
{
  if ( this->m_blob.m_length == this->m_pointer )
    bond::InputBuffer::EofException(this, 1u);
  *value = this->m_blob.m_content[this->m_pointer++];
}
