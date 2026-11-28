/*
 * XREFs of ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180111728
 * Callers:
 *     ?_Fput@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WPEBD_K444@Z @ 0x180108410 (-_Fput@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@AEBA-AV-$ostreamb.c)
 *     ?_Iput@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WPEAD_K@Z @ 0x18010E3F0 (-_Iput@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@AEBA-AV-$ostreamb.c)
 *     ?do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WO@Z @ 0x180116200 (-do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@M_ea_180116200.c)
 * Callees:
 *     ?_Copy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K0@Z @ 0x1801082F8 (-_Copy@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K0@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAXXZ @ 0x180111294 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAXXZ.c)
 */

std::wstring *__fastcall std::wstring::assign(std::wstring *this, unsigned __int64 _Count, wchar_t _Ch)
{
  bool v6; // cf
  std::wstring *Ptr; // rax
  std::wstring *v8; // rax
  std::wstring *v9; // rdi
  unsigned __int64 i; // rcx
  std::wstring *v11; // rax

  if ( _Count == -1LL )
    std::string::_Xlen((std::string *)this);
  if ( _Count > 0x7FFFFFFFFFFFFFFELL )
    std::string::_Xlen((std::string *)this);
  if ( this->_Myres < _Count )
  {
    std::wstring::_Copy(this, _Count, this->_Mysize);
    goto LABEL_10;
  }
  if ( !_Count )
  {
    v6 = this->_Myres < 8;
    this->_Mysize = 0LL;
    if ( v6 )
      Ptr = this;
    else
      Ptr = (std::wstring *)this->_Bx._Ptr;
    Ptr->_Bx._Buf[0] = 0;
LABEL_10:
    if ( !_Count )
      return this;
  }
  if ( _Count == 1 )
  {
    if ( this->_Myres < 8 )
      v8 = this;
    else
      v8 = (std::wstring *)this->_Bx._Ptr;
    v8->_Bx._Buf[0] = _Ch;
  }
  else
  {
    if ( this->_Myres < 8 )
      v9 = this;
    else
      v9 = (std::wstring *)this->_Bx._Ptr;
    for ( i = _Count; i; --i )
    {
      v9->_Bx._Buf[0] = _Ch;
      v9 = (std::wstring *)((char *)v9 + 2);
    }
  }
  v6 = this->_Myres < 8;
  this->_Mysize = _Count;
  if ( v6 )
    v11 = this;
  else
    v11 = (std::wstring *)this->_Bx._Ptr;
  v11->_Bx._Buf[_Count] = 0;
  return this;
}
