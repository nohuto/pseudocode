/*
 * XREFs of ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K0_W@Z @ 0x18011779C
 * Callers:
 *     ?_Fput@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WPEBD_K444@Z @ 0x180108410 (-_Fput@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@AEBA-AV-$ostreamb.c)
 *     ?_Iput@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WPEAD_K@Z @ 0x18010E3F0 (-_Iput@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@AEBA-AV-$ostreamb.c)
 *     ?_Putmfld@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_W1V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@3@Z @ 0x180110984 (-_Putmfld@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@AEBA-AV-$ost.c)
 * Callees:
 *     memmove_0 @ 0x1800FF002 (memmove_0.c)
 *     ?_Copy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K0@Z @ 0x1801082F8 (-_Copy@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K0@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAXXZ @ 0x180111294 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAXXZ.c)
 *     ?_Xran@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAXXZ @ 0x1801112A8 (-_Xran@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAXXZ.c)
 */

std::wstring *__fastcall std::wstring::insert(
        std::wstring *this,
        unsigned __int64 _Off,
        unsigned __int64 _Count,
        wchar_t _Ch)
{
  unsigned __int64 Mysize; // r8
  unsigned __int64 v9; // rsi
  bool v10; // cf
  std::wstring *v11; // rax
  std::wstring *Ptr; // rax
  std::wstring *v13; // rcx
  __int64 v14; // r8
  std::wstring *v15; // rax
  std::wstring *v16; // rax
  wchar_t *v17; // rdi
  unsigned __int64 i; // rcx
  std::wstring *v19; // rax

  Mysize = this->_Mysize;
  if ( Mysize < _Off )
    std::wstring::_Xran(this);
  if ( ~Mysize <= _Count )
    std::string::_Xlen((std::string *)this);
  if ( _Count )
  {
    v9 = Mysize + _Count;
    if ( Mysize + _Count > 0x7FFFFFFFFFFFFFFELL )
      std::string::_Xlen((std::string *)this);
    if ( this->_Myres >= v9 )
    {
      if ( v9 )
      {
LABEL_13:
        if ( this->_Myres < 8 )
          Ptr = this;
        else
          Ptr = (std::wstring *)this->_Bx._Ptr;
        if ( this->_Myres < 8 )
          v13 = this;
        else
          v13 = (std::wstring *)this->_Bx._Ptr;
        v14 = this->_Mysize - _Off;
        if ( v14 )
          memmove_0(&v13->_Bx._Buf[_Off + _Count], &Ptr->_Bx._Buf[_Off], 2 * v14);
        if ( _Count == 1 )
        {
          if ( this->_Myres < 8 )
            v15 = this;
          else
            v15 = (std::wstring *)this->_Bx._Ptr;
          v15->_Bx._Buf[_Off] = _Ch;
        }
        else
        {
          if ( this->_Myres < 8 )
            v16 = this;
          else
            v16 = (std::wstring *)this->_Bx._Ptr;
          v17 = &v16->_Bx._Buf[_Off];
          for ( i = _Count; i; --i )
            *v17++ = _Ch;
        }
        v10 = this->_Myres < 8;
        this->_Mysize = v9;
        if ( v10 )
          v19 = this;
        else
          v19 = (std::wstring *)this->_Bx._Ptr;
        v19->_Bx._Buf[v9] = 0;
        return this;
      }
      v10 = this->_Myres < 8;
      this->_Mysize = 0LL;
      if ( v10 )
        v11 = this;
      else
        v11 = (std::wstring *)this->_Bx._Ptr;
      v11->_Bx._Buf[0] = 0;
    }
    else
    {
      std::wstring::_Copy(this, Mysize + _Count, Mysize);
    }
    if ( !v9 )
      return this;
    goto LABEL_13;
  }
  return this;
}
