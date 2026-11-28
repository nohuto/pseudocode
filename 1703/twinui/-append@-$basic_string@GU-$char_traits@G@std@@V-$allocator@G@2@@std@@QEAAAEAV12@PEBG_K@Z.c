/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1801BD318
 * Callers:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1801BD2E8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?from_bytes@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBD0@Z @ 0x1802CE39C (-from_bytes@-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2_ea_1802CE39C.c)
 * Callees:
 *     ?_Inside@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_NPEBG@Z @ 0x18006A4E4 (-_Inside@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_NPEBG@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18006A524 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1801BD200 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

std::wstring *__fastcall std::wstring::append(std::wstring *this, wchar_t *_Ptr, unsigned __int64 _Count)
{
  std::wstring *Ptr; // rax
  unsigned __int64 Mysize; // rcx
  unsigned __int64 v9; // rbp
  std::wstring *v10; // rcx
  bool v11; // cf
  std::wstring *v12; // rax

  if ( std::wstring::_Inside(this, _Ptr) )
  {
    if ( this->_Myres < 8 )
      Ptr = this;
    else
      Ptr = (std::wstring *)this->_Bx._Ptr;
    return std::wstring::append(this, this, ((char *)_Ptr - (char *)Ptr) >> 1, _Count);
  }
  else
  {
    Mysize = this->_Mysize;
    if ( ~Mysize <= _Count )
      std::_Xlength_error("string too long");
    if ( _Count )
    {
      v9 = Mysize + _Count;
      if ( std::wstring::_Grow(this, Mysize + _Count, 0) )
      {
        if ( this->_Myres < 8 )
          v10 = this;
        else
          v10 = (std::wstring *)this->_Bx._Ptr;
        memcpy_0(&v10->_Bx._Buf[this->_Mysize], _Ptr, 2 * _Count);
        v11 = this->_Myres < 8;
        this->_Mysize = v9;
        if ( v11 )
          v12 = this;
        else
          v12 = (std::wstring *)this->_Bx._Ptr;
        v12->_Bx._Buf[v9] = 0;
      }
    }
    return this;
  }
}
