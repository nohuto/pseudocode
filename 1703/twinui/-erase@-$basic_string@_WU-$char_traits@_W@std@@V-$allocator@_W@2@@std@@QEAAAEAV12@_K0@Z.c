/*
 * XREFs of ?erase@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K0@Z @ 0x1801176CC
 * Callers:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1801114E0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 * Callees:
 *     memmove_0 @ 0x1800FF002 (memmove_0.c)
 *     ?_Xran@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAXXZ @ 0x1801112A8 (-_Xran@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAXXZ.c)
 */

std::wstring *__fastcall std::wstring::erase(std::wstring *this, unsigned __int64 _Off, unsigned __int64 _Count)
{
  unsigned __int64 Mysize; // rdi
  bool v5; // cf
  std::wstring *v6; // rax
  std::wstring *Ptr; // rax
  unsigned __int64 v8; // rdi
  std::wstring *v9; // rax

  Mysize = this->_Mysize;
  if ( Mysize < _Off )
    std::wstring::_Xran(this);
  if ( Mysize - _Off > _Count )
  {
    if ( _Count )
    {
      if ( this->_Myres < 8 )
        Ptr = this;
      else
        Ptr = (std::wstring *)this->_Bx._Ptr;
      v8 = Mysize - _Count;
      if ( v8 != _Off )
        memmove_0(&Ptr->_Bx._Buf[_Off], &Ptr->_Bx._Buf[_Off + _Count], 2 * (v8 - _Off));
      v5 = this->_Myres < 8;
      this->_Mysize = v8;
      if ( v5 )
        v9 = this;
      else
        v9 = (std::wstring *)this->_Bx._Ptr;
      v9->_Bx._Buf[v8] = 0;
    }
  }
  else
  {
    v5 = this->_Myres < 8;
    this->_Mysize = _Off;
    if ( v5 )
      v6 = this;
    else
      v6 = (std::wstring *)this->_Bx._Ptr;
    v6->_Bx._Buf[_Off] = 0;
  }
  return this;
}
