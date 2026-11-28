/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z @ 0x1801BD784
 * Callers:
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z @ 0x1801BD8E8 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18006A524 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800FF448 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

std::wstring *__fastcall std::wstring::insert(
        std::wstring *this,
        unsigned __int64 _Right,
        const std::wstring *_Roff,
        unsigned __int64 _Count,
        unsigned __int64 _Off)
{
  unsigned __int64 Mysize; // rax
  const std::wstring *v7; // rsi
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rbp
  std::wstring *Ptr; // rdx
  std::wstring *v14; // rax
  unsigned __int64 v15; // r8
  __int64 v16; // rdx
  std::wstring *v17; // rax
  std::wstring *v18; // rcx
  std::wstring *v19; // rcx
  bool v20; // cf
  std::wstring *v21; // rax

  Mysize = _Roff->_Mysize;
  v7 = _Roff;
  if ( Mysize < _Count )
    std::_Xout_of_range("invalid string position");
  v9 = _Off;
  v10 = Mysize - _Count;
  v11 = this->_Mysize;
  if ( v10 < _Off )
    v9 = v10;
  if ( ~v11 <= v9 )
    std::_Xlength_error("string too long");
  if ( v9 )
  {
    v12 = v11 + v9;
    if ( std::wstring::_Grow(this, v11 + v9, 0) )
    {
      if ( this->_Myres < 8 )
        Ptr = this;
      else
        Ptr = (std::wstring *)this->_Bx._Ptr;
      if ( this->_Myres < 8 )
        v14 = this;
      else
        v14 = (std::wstring *)this->_Bx._Ptr;
      v15 = this->_Mysize;
      if ( v15 )
        memmove(&v14->_Bx._Buf[v9], Ptr, 2 * v15);
      if ( this == v7 )
      {
        v16 = _Count + v9;
        if ( !_Count )
          v16 = 0LL;
        if ( this->_Myres < 8 )
          v17 = this;
        else
          v17 = (std::wstring *)this->_Bx._Ptr;
        if ( this->_Myres < 8 )
          v18 = this;
        else
          v18 = (std::wstring *)this->_Bx._Ptr;
        memmove(v18, &v17->_Bx._Buf[v16], 2 * v9);
      }
      else
      {
        if ( v7->_Myres >= 8 )
          v7 = (const std::wstring *)v7->_Bx._Ptr;
        if ( this->_Myres < 8 )
          v19 = this;
        else
          v19 = (std::wstring *)this->_Bx._Ptr;
        memcpy_0(v19, &v7->_Bx._Buf[_Count], 2 * v9);
      }
      v20 = this->_Myres < 8;
      this->_Mysize = v12;
      if ( v20 )
        v21 = this;
      else
        v21 = (std::wstring *)this->_Bx._Ptr;
      v21->_Bx._Buf[v12] = 0;
    }
  }
  return this;
}
