/*
 * XREFs of ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1801114E0
 * Callers:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@PEB_W_K@Z @ 0x18011160C (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@PEB_W_K@Z.c)
 *     ?do_get@?$messages@_W@std@@MEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@HHHAEBV32@@Z @ 0x1801119E0 (-do_get@-$messages@_W@std@@MEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@2@H.c)
 *     ?do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x180115FD0 (-do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEBA-AV-$ostre.c)
 *     ?do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WO@Z @ 0x180116200 (-do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@M_ea_180116200.c)
 * Callees:
 *     ?_Copy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K0@Z @ 0x1801082F8 (-_Copy@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K0@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAXXZ @ 0x180111294 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAXXZ.c)
 *     ?_Xran@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAXXZ @ 0x1801112A8 (-_Xran@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAXXZ.c)
 *     ?erase@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K0@Z @ 0x1801176CC (-erase@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

std::wstring *__fastcall std::wstring::assign(
        std::wstring *this,
        const std::wstring *_Right,
        unsigned __int64 _Roff,
        unsigned __int64 _Count)
{
  unsigned __int64 Mysize; // rdi
  const std::wstring *v6; // r14
  std::wstring *v7; // rbx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rax
  bool v10; // cf
  std::wstring *Ptr; // rax
  std::wstring *v12; // rcx
  std::wstring *v13; // rax

  Mysize = _Right->_Mysize;
  v6 = _Right;
  v7 = this;
  if ( Mysize < _Roff )
    std::wstring::_Xran(this);
  v8 = Mysize - _Roff;
  if ( _Count < v8 )
    v8 = _Count;
  if ( this == _Right )
  {
    v9 = v8 + _Roff;
    if ( this->_Mysize < v8 + _Roff )
      std::wstring::_Xran(this);
    v10 = this->_Myres < 8;
    this->_Mysize = v9;
    if ( !v10 )
      this = (std::wstring *)this->_Bx._Ptr;
    this->_Bx._Buf[v9] = 0;
    std::wstring::erase(v7, 0LL, _Roff);
    return v7;
  }
  if ( v8 > 0x7FFFFFFFFFFFFFFELL )
    std::string::_Xlen((std::string *)this);
  if ( this->_Myres < v8 )
  {
    std::wstring::_Copy(this, v8, this->_Mysize);
    goto LABEL_17;
  }
  if ( !v8 )
  {
    v10 = this->_Myres < 8;
    this->_Mysize = 0LL;
    if ( v10 )
      Ptr = this;
    else
      Ptr = (std::wstring *)this->_Bx._Ptr;
    Ptr->_Bx._Buf[0] = 0;
LABEL_17:
    if ( !v8 )
      return v7;
  }
  if ( v6->_Myres >= 8 )
    v6 = (const std::wstring *)v6->_Bx._Ptr;
  if ( v7->_Myres < 8 )
    v12 = v7;
  else
    v12 = (std::wstring *)v7->_Bx._Ptr;
  memcpy_0(v12, &v6->_Bx._Buf[_Roff], 2 * v8);
  v10 = v7->_Myres < 8;
  v7->_Mysize = v8;
  if ( v10 )
    v13 = v7;
  else
    v13 = (std::wstring *)v7->_Bx._Ptr;
  v13->_Bx._Buf[v8] = 0;
  return v7;
}
