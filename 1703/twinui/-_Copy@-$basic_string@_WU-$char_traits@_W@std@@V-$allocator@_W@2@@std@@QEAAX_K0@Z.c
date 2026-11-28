/*
 * XREFs of ?_Copy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K0@Z @ 0x1801082F8
 * Callers:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1801112BC (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x1801113D8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1801114E0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@PEB_W_K@Z @ 0x18011160C (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@PEB_W_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180111728 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K0_W@Z @ 0x18011779C (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K0_W@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

void __fastcall std::wstring::_Copy(std::wstring *this, unsigned __int64 _Newsize, unsigned __int64 _Oldlen)
{
  unsigned __int64 v3; // r14
  std::wstring *v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 Myres; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  std::wstring *v9; // r15
  std::wstring *Ptr; // rdx
  wchar_t *v11; // rax
  unsigned __int64 v12; // rcx
  wchar_t *_Ptr; // [rsp+78h] [rbp+20h]

  v3 = _Oldlen;
  v4 = this;
  v5 = _Newsize | 7;
  if ( (_Newsize | 7) <= 0x7FFFFFFFFFFFFFFELL )
  {
    Myres = this->_Myres;
    v7 = Myres >> 1;
    if ( Myres >> 1 > v5 / 3 )
    {
      v5 = v7 + Myres;
      if ( Myres > 0x7FFFFFFFFFFFFFFELL - v7 )
        v5 = 0x7FFFFFFFFFFFFFFELL;
    }
  }
  else
  {
    v5 = _Newsize;
  }
  try
  {
    v8 = v5 + 1;
    v9 = 0LL;
    if ( v5 != -1LL && (v8 > 0x7FFFFFFFFFFFFFFFLL || (v9 = (std::wstring *)operator new(2 * v8)) == 0LL) )
      std::_Xbad_alloc();
  }
  catch ( ... )
  {
    try
    {
      v11 = 0LL;
      v12 = _Newsize + 1;
      if ( _Newsize != -1LL && (v12 > 0x7FFFFFFFFFFFFFFFLL || (v11 = (wchar_t *)operator new(2 * v12)) == 0LL) )
        std::_Xbad_alloc();
      _Ptr = v11;
    }
    catch ( ... )
    {
      std::wstring::_Tidy(this, 1, 0LL);
      throw;
    }
    v4 = this;
    v3 = _Oldlen;
    v5 = _Newsize;
    v9 = (std::wstring *)_Ptr;
  }
  if ( v3 )
  {
    if ( v4->_Myres < 8 )
      Ptr = v4;
    else
      Ptr = (std::wstring *)v4->_Bx._Ptr;
    memcpy_0(v9, Ptr, 2 * v3);
  }
  if ( v4->_Myres >= 8 )
    operator delete(v4->_Bx._Ptr);
  v4->_Bx._Ptr = (wchar_t *)v9;
  v4->_Myres = v5;
  v4->_Mysize = v3;
  if ( v5 >= 8 )
    v4 = v9;
  v4->_Bx._Buf[v3] = 0;
}
