/*
 * XREFs of ?do_negative_sign@?$_Mpunct@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180115960
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18006A58C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

std::wstring *__fastcall std::_Mpunct<unsigned short>::do_negative_sign(
        std::_Mpunct<unsigned short> *this,
        std::wstring *result)
{
  unsigned __int64 v3; // r8
  unsigned __int16 *Minussign; // rdx
  __int64 v5; // rax

  v3 = 0LL;
  Minussign = (unsigned __int16 *)this->_Minussign;
  result->_Myres = 7LL;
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
  std::wstring::assign(result, Minussign, v3);
  return result;
}
