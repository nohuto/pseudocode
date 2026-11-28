/*
 * XREFs of ?do_curr_symbol@?$_Mpunct@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x1801118F0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18006A58C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

std::wstring *__fastcall std::_Mpunct<unsigned short>::do_curr_symbol(
        std::_Mpunct<unsigned short> *this,
        std::wstring *result)
{
  unsigned __int64 v3; // r8
  unsigned __int16 *Currencysign; // rdx
  __int64 v5; // rax

  v3 = 0LL;
  Currencysign = (unsigned __int16 *)this->_Currencysign;
  result->_Myres = 7LL;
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
  std::wstring::assign(result, Currencysign, v3);
  return result;
}
