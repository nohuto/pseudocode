/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180276EEC
 * Callers:
 *     ?do_put@?$money_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@_NAEAVios_base@2@GO@Z @ 0x180115DB0 (-do_put@-$money_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA_ea_180115DB0.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18026F668 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18006A524 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Chassign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0G@Z @ 0x180275FA0 (-_Chassign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0G@Z.c)
 */

std::wstring *__fastcall std::wstring::assign(std::wstring *this, unsigned __int64 _Count, wchar_t _Ch)
{
  bool v6; // cf
  std::wstring *Ptr; // rax

  if ( _Count == -1LL )
    std::_Xlength_error("string too long");
  if ( std::wstring::_Grow(this, _Count, 0) )
  {
    std::wstring::_Chassign(this, 0LL, _Count, _Ch);
    v6 = this->_Myres < 8;
    this->_Mysize = _Count;
    if ( v6 )
      Ptr = this;
    else
      Ptr = (std::wstring *)this->_Bx._Ptr;
    Ptr->_Bx._Buf[_Count] = 0;
  }
  return this;
}
