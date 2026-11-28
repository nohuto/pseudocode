/*
 * XREFs of ?PeekChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z @ 0x1802C740C
 * Callers:
 *     ?ReadToken@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x1802C8698 (-ReadToken@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ.c)
 *     ?SkipComment@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x1802C93FC (-SkipComment@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ.c)
 * Callees:
 *     ??$Read@D@InputBuffer@bond@@QEAAXAEAD@Z @ 0x1802B194C (--$Read@D@InputBuffer@bond@@QEAAXAEAD@Z.c)
 */

char __fastcall bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::PeekChar(
        bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty> *this,
        char *ch)
{
  if ( this->m_charBuf == -1 )
  {
    if ( this->m_buf.m_pointer == this->m_buf.m_blob.m_length )
      return 0;
    bond::InputBuffer::Read<char>(&this->m_buf, ch);
    this->m_charBuf = *ch;
  }
  else
  {
    *ch = this->m_charBuf;
  }
  return 1;
}
