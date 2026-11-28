/*
 * XREFs of ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x1801BD5B4
 * Callers:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18006A61C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18006A70C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800FF448 (-_Xout_of_range@std@@YAXPEBD@Z.c)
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
    std::_Xout_of_range("invalid string position");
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
        memmove(&Ptr->_Bx._Buf[_Off], &Ptr->_Bx._Buf[_Off + _Count], 2 * (v8 - _Off));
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
