/*
 * XREFs of ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x1801113D8
 * Callers:
 *     ?do_get@?$money_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0_NAEAVios_base@2@AEAHAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x180111D80 (-do_get@-$money_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@M_ea_180111D80.c)
 *     ?do_get@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHAEA_N@Z @ 0x180113740 (-do_get@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_180113740.c)
 *     ?do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x180115FD0 (-do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEBA-AV-$ostre.c)
 *     ?do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WO@Z @ 0x180116200 (-do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@M_ea_180116200.c)
 *     ?do_put@?$time_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBUtm@@DD@Z @ 0x180116D10 (-do_put@-$time_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-AV-$ostreambu.c)
 *     ?do_put@?$time_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WPEBUtm@@DD@Z @ 0x180116E60 (-do_put@-$time_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEBA-AV-$ostrea.c)
 *     ?do_transform@?$collate@_W@std@@MEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@PEB_W0@Z @ 0x1801172D0 (-do_transform@-$collate@_W@std@@MEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 * Callees:
 *     ?_Copy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K0@Z @ 0x1801082F8 (-_Copy@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K0@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAXXZ @ 0x180111294 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAXXZ.c)
 */

std::wstring *__fastcall std::wstring::append(std::wstring *this, unsigned __int64 _Count, wchar_t _Ch)
{
  unsigned __int64 Mysize; // r8
  unsigned __int64 v7; // rsi
  bool v8; // cf
  std::wstring *v9; // rax
  unsigned __int64 v10; // rcx
  std::wstring *Ptr; // rax
  std::wstring *v12; // rax
  wchar_t *v13; // rdi
  unsigned __int64 i; // rcx
  std::wstring *v15; // rax

  Mysize = this->_Mysize;
  if ( ~Mysize <= _Count )
    std::string::_Xlen((std::string *)this);
  if ( _Count )
  {
    v7 = Mysize + _Count;
    if ( Mysize + _Count > 0x7FFFFFFFFFFFFFFELL )
      std::string::_Xlen((std::string *)this);
    if ( this->_Myres >= v7 )
    {
      if ( v7 )
      {
LABEL_12:
        v10 = this->_Mysize;
        if ( _Count == 1 )
        {
          if ( this->_Myres < 8 )
            Ptr = this;
          else
            Ptr = (std::wstring *)this->_Bx._Ptr;
          Ptr->_Bx._Buf[v10] = _Ch;
        }
        else
        {
          if ( this->_Myres < 8 )
            v12 = this;
          else
            v12 = (std::wstring *)this->_Bx._Ptr;
          v13 = &v12->_Bx._Buf[v10];
          for ( i = _Count; i; --i )
            *v13++ = _Ch;
        }
        v8 = this->_Myres < 8;
        this->_Mysize = v7;
        if ( v8 )
          v15 = this;
        else
          v15 = (std::wstring *)this->_Bx._Ptr;
        v15->_Bx._Buf[v7] = 0;
        return this;
      }
      v8 = this->_Myres < 8;
      this->_Mysize = 0LL;
      if ( v8 )
        v9 = this;
      else
        v9 = (std::wstring *)this->_Bx._Ptr;
      v9->_Bx._Buf[0] = 0;
    }
    else
    {
      std::wstring::_Copy(this, Mysize + _Count, Mysize);
    }
    if ( !v7 )
      return this;
    goto LABEL_12;
  }
  return this;
}
