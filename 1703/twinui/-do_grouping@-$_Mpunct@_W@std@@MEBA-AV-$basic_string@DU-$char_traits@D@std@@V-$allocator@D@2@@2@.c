/*
 * XREFs of ?do_grouping@?$_Mpunct@_W@std@@MEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1801155A0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18002C470 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 */

std::string *__fastcall std::_Mpunct<wchar_t>::do_grouping(std::_Mpunct<char> *this, std::string *result)
{
  unsigned __int64 v3; // r8
  char *Grouping; // rdx
  __int64 v5; // rax

  v3 = 0LL;
  Grouping = (char *)this->_Grouping;
  result->_Myres = 15LL;
  result->_Mysize = 0LL;
  result->_Bx._Buf[0] = 0;
  if ( *Grouping )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( Grouping[v5] );
    v3 = v5;
  }
  std::string::assign(result, Grouping, v3);
  return result;
}
