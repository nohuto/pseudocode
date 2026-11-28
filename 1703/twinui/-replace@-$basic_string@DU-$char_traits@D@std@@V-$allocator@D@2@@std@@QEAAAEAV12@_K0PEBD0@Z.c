/*
 * XREFs of ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0PEBD0@Z @ 0x18026E95C
 * Callers:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@2@0@Z @ 0x1802CBE00 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@V-$_String_const.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x18002C3C0 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Inside@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_NPEBD@Z @ 0x18002C424 (-_Inside@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_NPEBD@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800FF448 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z @ 0x18026E5F8 (-replace@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z.c)
 */

std::string *__fastcall std::string::replace(
        std::string *this,
        unsigned __int64 _Off,
        size_t _N0,
        char *_Ptr,
        size_t _Count)
{
  std::string *Ptr; // rax
  unsigned __int64 Mysize; // rcx
  size_t v12; // rsi
  std::string *v13; // rcx
  std::string *v14; // rax
  unsigned __int64 v15; // r14
  std::string *v16; // rcx
  std::string *v17; // rax
  std::string *v18; // rax
  bool v19; // cf
  std::string *v20; // rax

  if ( std::string::_Inside(this, _Ptr) )
  {
    if ( this->_Myres < 0x10 )
      Ptr = this;
    else
      Ptr = (std::string *)this->_Bx._Ptr;
    return std::string::replace(this, _Off, _N0, this, _Ptr - (char *)Ptr, _Count);
  }
  else
  {
    Mysize = this->_Mysize;
    if ( Mysize < _Off )
      std::_Xout_of_range("invalid string position");
    if ( Mysize - _Off < _N0 )
      _N0 = Mysize - _Off;
    if ( ~_Count <= Mysize - _N0 )
      std::_Xlength_error("string too long");
    v12 = Mysize - _Off - _N0;
    if ( _Count < _N0 )
    {
      v13 = this->_Myres < 0x10 ? this : (std::string *)this->_Bx._Ptr;
      v14 = this->_Myres < 0x10 ? this : (std::string *)this->_Bx._Ptr;
      if ( v12 )
        memmove(&v14->_Bx._Buf[_Off + _Count], &v13->_Bx._Buf[_Off + _N0], v12);
    }
    if ( _Count || _N0 )
    {
      v15 = this->_Mysize + _Count - _N0;
      if ( (unsigned __int8)std::string::_Grow(this, v15, 0) )
      {
        if ( _N0 < _Count )
        {
          v16 = this->_Myres < 0x10 ? this : (std::string *)this->_Bx._Ptr;
          v17 = this->_Myres < 0x10 ? this : (std::string *)this->_Bx._Ptr;
          if ( v12 )
            memmove(&v17->_Bx._Buf[_Off + _Count], &v16->_Bx._Buf[_Off + _N0], v12);
        }
        if ( this->_Myres < 0x10 )
          v18 = this;
        else
          v18 = (std::string *)this->_Bx._Ptr;
        if ( _Count )
          memcpy_0(&v18->_Bx._Buf[_Off], _Ptr, _Count);
        v19 = this->_Myres < 0x10;
        this->_Mysize = v15;
        if ( v19 )
          v20 = this;
        else
          v20 = (std::string *)this->_Bx._Ptr;
        v20->_Bx._Buf[v15] = 0;
      }
    }
    return this;
  }
}
