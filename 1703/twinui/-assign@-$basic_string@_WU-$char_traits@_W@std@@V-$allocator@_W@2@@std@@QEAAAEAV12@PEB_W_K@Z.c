/*
 * XREFs of ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@PEB_W_K@Z @ 0x18011160C
 * Callers:
 *     ?do_curr_symbol@?$_Mpunct@_W@std@@MEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x180111940 (-do_curr_symbol@-$_Mpunct@_W@std@@MEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 *     ?do_negative_sign@?$_Mpunct@_W@std@@MEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1801159B0 (-do_negative_sign@-$_Mpunct@_W@std@@MEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 *     ?do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x180115FD0 (-do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEBA-AV-$ostre.c)
 *     ?do_positive_sign@?$_Mpunct@_W@std@@MEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1801173F0 (-do_positive_sign@-$_Mpunct@_W@std@@MEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 * Callees:
 *     ?_Copy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K0@Z @ 0x1801082F8 (-_Copy@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K0@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAXXZ @ 0x180111294 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1801114E0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

std::string *__fastcall std::wstring::assign(std::wstring *this, const wchar_t *_Ptr, unsigned __int64 _Count)
{
  std::string *v5; // rbx
  std::wstring *v6; // rax
  std::string *v7; // rax
  bool v9; // cf
  std::string *Ptr; // rax
  std::string *v11; // rcx
  std::string *v12; // rax

  v5 = (std::string *)this;
  if ( !_Ptr )
    goto LABEL_13;
  v6 = this->_Myres < 8 ? this : (std::wstring *)this->_Bx._Ptr;
  if ( _Ptr < (const wchar_t *)v6 )
    goto LABEL_13;
  if ( this->_Myres >= 8 )
    this = (std::wstring *)this->_Bx._Ptr;
  if ( (char *)this + 2 * v5->_Mysize <= (char *)_Ptr )
  {
LABEL_13:
    if ( _Count > 0x7FFFFFFFFFFFFFFELL )
      std::string::_Xlen(v5);
    if ( v5->_Myres >= _Count )
    {
      if ( _Count )
        goto LABEL_22;
      v9 = v5->_Myres < 8;
      v5->_Mysize = 0LL;
      if ( v9 )
        Ptr = v5;
      else
        Ptr = (std::string *)v5->_Bx._Ptr;
      *(_WORD *)Ptr->_Bx._Buf = 0;
    }
    else
    {
      std::wstring::_Copy((std::wstring *)v5, _Count, v5->_Mysize);
    }
    if ( !_Count )
      return v5;
LABEL_22:
    if ( v5->_Myres < 8 )
      v11 = v5;
    else
      v11 = (std::string *)v5->_Bx._Ptr;
    if ( _Count )
      memcpy_0(v11, _Ptr, 2 * _Count);
    v9 = v5->_Myres < 8;
    v5->_Mysize = _Count;
    if ( v9 )
      v12 = v5;
    else
      v12 = (std::string *)v5->_Bx._Ptr;
    *(_WORD *)&v12->_Bx._Buf[2 * _Count] = 0;
    return v5;
  }
  if ( v5->_Myres < 8 )
    v7 = v5;
  else
    v7 = (std::string *)v5->_Bx._Ptr;
  return (std::string *)std::wstring::assign(
                          (std::wstring *)v5,
                          (const std::wstring *)v5,
                          ((char *)_Ptr - (char *)v7) >> 1,
                          _Count);
}
