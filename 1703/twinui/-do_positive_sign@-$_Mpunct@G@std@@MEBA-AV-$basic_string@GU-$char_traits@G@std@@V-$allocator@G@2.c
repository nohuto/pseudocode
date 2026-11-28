/*
 * XREFs of ?do_positive_sign@?$_Mpunct@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180115B30
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18006A58C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

std::wstring *__fastcall std::_Mpunct<unsigned short>::do_positive_sign(
        std::_Mpunct<unsigned short> *this,
        std::wstring *result)
{
  unsigned __int64 v3; // r8
  unsigned __int16 *Plussign; // rdx
  __int64 v5; // rax

  v3 = 0LL;
  Plussign = (unsigned __int16 *)this->_Plussign;
  result->_Myres = 7LL;
  result->_Mysize = 0LL;
  result->_Bx._Buf[0] = 0;
  if ( *Plussign )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( Plussign[v5] );
    v3 = v5;
  }
  std::wstring::assign(result, Plussign, v3);
  return result;
}
