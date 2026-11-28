/*
 * XREFs of ?do_negative_sign@?$_Mpunct@D@std@@MEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18011C760
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18002C470 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 */

std::string *__fastcall std::_Mpunct<char>::do_negative_sign(std::_Mpunct<char> *this, std::string *result)
{
  unsigned __int64 v3; // r8
  char *Minussign; // rdx
  __int64 v5; // rax

  v3 = 0LL;
  Minussign = (char *)this->_Minussign;
  result->_Myres = 15LL;
  result->_Mysize = 0LL;
  result->_Bx._Buf[0] = 0;
  if ( *Minussign )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( Minussign[v5] );
    v3 = v5;
  }
  std::string::assign(result, Minussign, v3);
  return result;
}
