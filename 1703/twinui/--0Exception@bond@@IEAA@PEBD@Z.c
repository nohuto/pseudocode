/*
 * XREFs of ??0Exception@bond@@IEAA@PEBD@Z @ 0x1802C2638
 * Callers:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1802C6628 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x1802C99A8 (-UnknownProtocolException@bond@@YAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x180187A4C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z.c)
 */

void __fastcall bond::Exception::Exception(bond::Exception *this, char *message)
{
  exception::exception(this);
  this->m_message._Mysize = 0LL;
  this->m_message._Myres = 15LL;
  this->m_message._Bx._Buf[0] = 0;
  this->__vftable = (bond::Exception_vtbl *)bond::StreamException::`vftable';
  std::string::assign(&this->m_message, message);
}
