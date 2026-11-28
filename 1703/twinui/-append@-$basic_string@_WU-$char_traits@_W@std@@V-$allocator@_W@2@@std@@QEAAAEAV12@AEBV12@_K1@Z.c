/*
 * XREFs of ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1801112BC
 * Callers:
 *     ?do_get@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHAEA_N@Z @ 0x180113740 (-do_get@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_180113740.c)
 * Callees:
 *     ?_Copy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K0@Z @ 0x1801082F8 (-_Copy@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K0@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAXXZ @ 0x180111294 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAXXZ.c)
 *     ?_Xran@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAXXZ @ 0x1801112A8 (-_Xran@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAXXZ.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

std::wstring *__fastcall std::wstring::append(
        std::wstring *this,
        const std::wstring *_Right,
        unsigned __int64 _Roff,
        unsigned __int64 _Count)
{
  unsigned __int64 Mysize; // rax
  unsigned __int64 v5; // rsi
  const std::wstring *Ptr; // r14
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rdi
  bool v12; // cf
  std::wstring *v13; // rax
  std::wstring *v14; // rcx
  std::wstring *v15; // rax

  Mysize = _Right->_Mysize;
  v5 = _Count;
  Ptr = _Right;
  if ( Mysize < _Roff )
    std::wstring::_Xran(this);
  v9 = Mysize - _Roff;
  v10 = this->_Mysize;
  if ( v9 < _Count )
    v5 = v9;
  if ( ~v10 <= v5 )
    std::string::_Xlen((std::string *)this);
  if ( v5 )
  {
    v11 = v10 + v5;
    if ( v10 + v5 > 0x7FFFFFFFFFFFFFFELL )
      std::string::_Xlen((std::string *)this);
    if ( this->_Myres >= v11 )
    {
      if ( v11 )
      {
LABEL_15:
        if ( Ptr->_Myres >= 8 )
          Ptr = (const std::wstring *)Ptr->_Bx._Ptr;
        if ( this->_Myres < 8 )
          v14 = this;
        else
          v14 = (std::wstring *)this->_Bx._Ptr;
        memcpy_0(&v14->_Bx._Buf[this->_Mysize], &Ptr->_Bx._Buf[_Roff], 2 * v5);
        v12 = this->_Myres < 8;
        this->_Mysize = v11;
        if ( v12 )
          v15 = this;
        else
          v15 = (std::wstring *)this->_Bx._Ptr;
        v15->_Bx._Buf[v11] = 0;
        return this;
      }
      v12 = this->_Myres < 8;
      this->_Mysize = 0LL;
      if ( v12 )
        v13 = this;
      else
        v13 = (std::wstring *)this->_Bx._Ptr;
      v13->_Bx._Buf[0] = 0;
    }
    else
    {
      std::wstring::_Copy(this, v10 + v5, v10);
    }
    if ( !v11 )
      return this;
    goto LABEL_15;
  }
  return this;
}
