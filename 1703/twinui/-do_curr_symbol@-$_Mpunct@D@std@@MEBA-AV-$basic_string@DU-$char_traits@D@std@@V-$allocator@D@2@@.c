/*
 * XREFs of ?do_curr_symbol@?$_Mpunct@D@std@@MEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18011B370
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18002C470 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 */

std::string *__fastcall std::_Mpunct<char>::do_curr_symbol(std::_Mpunct<char> *this, std::string *result)
{
  unsigned __int64 v3; // r8
  char *Currencysign; // rdx
  __int64 v5; // rax

  v3 = 0LL;
  Currencysign = (char *)this->_Currencysign;
  result->_Myres = 15LL;
  result->_Mysize = 0LL;
  result->_Bx._Buf[0] = 0;
  if ( *Currencysign )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( Currencysign[v5] );
    v3 = v5;
  }
  std::string::assign(result, Currencysign, v3);
  return result;
}
