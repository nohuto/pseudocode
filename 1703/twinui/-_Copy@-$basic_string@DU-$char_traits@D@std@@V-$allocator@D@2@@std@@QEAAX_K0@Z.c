/*
 * XREFs of ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x18002C220
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x18002BAC0 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$_ea_18002BAC0.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002C2E0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x18002C3C0 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18002C470 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1801039BC (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

void __fastcall std::string::_Copy(std::string *this, unsigned __int64 _Newsize, size_t _Oldlen)
{
  size_t v3; // rsi
  std::string *v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 Myres; // r8
  unsigned __int64 v7; // rcx
  std::string *v8; // r14
  std::string *Ptr; // rdx
  char *_Ptr; // [rsp+78h] [rbp+20h]

  v3 = _Oldlen;
  v4 = this;
  v5 = _Newsize | 0xF;
  if ( (_Newsize | 0xF) == 0xFFFFFFFFFFFFFFFFuLL )
  {
    v5 = _Newsize;
  }
  else
  {
    Myres = this->_Myres;
    v7 = Myres >> 1;
    if ( Myres >> 1 > v5 / 3 )
    {
      v5 = -2LL;
      if ( Myres <= -2LL - v7 )
        v5 = v7 + Myres;
    }
  }
  try
  {
    v8 = 0LL;
    if ( v5 != -1LL )
    {
      v8 = (std::string *)operator new(v5 + 1);
      if ( !v8 )
        std::_Xbad_alloc();
    }
  }
  catch ( ... )
  {
    try
    {
      _Ptr = std::_Allocate<char>(_Newsize + 1, 0LL);
    }
    catch ( ... )
    {
      std::string::_Tidy(this, 1, 0LL);
      throw;
    }
    v4 = this;
    v3 = _Oldlen;
    v5 = _Newsize;
    v8 = (std::string *)_Ptr;
  }
  if ( v3 )
  {
    if ( v4->_Myres < 0x10 )
      Ptr = v4;
    else
      Ptr = (std::string *)v4->_Bx._Ptr;
    memcpy_0(v8, Ptr, v3);
  }
  if ( v4->_Myres >= 0x10 )
    operator delete(v4->_Bx._Ptr);
  v4->_Bx._Buf[0] = 0;
  v4->_Bx._Ptr = (char *)v8;
  v4->_Myres = v5;
  v4->_Mysize = v3;
  if ( v5 >= 0x10 )
    v4 = v8;
  v4->_Bx._Buf[v3] = 0;
}
