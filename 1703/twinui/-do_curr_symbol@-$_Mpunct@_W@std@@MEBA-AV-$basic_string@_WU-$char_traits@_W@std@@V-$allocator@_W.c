/*
 * XREFs of ?do_curr_symbol@?$_Mpunct@_W@std@@MEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x180111940
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@PEB_W_K@Z @ 0x18011160C (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@PEB_W_K@Z.c)
 */

std::wstring *__fastcall std::_Mpunct<wchar_t>::do_curr_symbol(std::numpunct<wchar_t> *this, std::wstring *result)
{
  unsigned __int64 v3; // r8
  const wchar_t *Falsename; // rdx
  __int64 v5; // rax

  v3 = 0LL;
  Falsename = this->_Falsename;
  result->_Myres = 7LL;
  result->_Mysize = 0LL;
  result->_Bx._Buf[0] = 0;
  if ( *Falsename )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( Falsename[v5] );
    v3 = v5;
  }
  std::wstring::assign(result, Falsename, v3);
  return result;
}
