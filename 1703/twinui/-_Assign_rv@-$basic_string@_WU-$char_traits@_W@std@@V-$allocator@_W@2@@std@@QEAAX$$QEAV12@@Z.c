/*
 * XREFs of ?_Assign_rv@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX$$QEAV12@@Z @ 0x180108288
 * Callers:
 *     ?_Getmfld@?$money_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@0_NAEAVios_base@2@PEA_W@Z @ 0x18010D22C (-_Getmfld@-$money_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@AEBA-AV-$bas.c)
 *     ?_Putmfld@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_W1V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@3@Z @ 0x180110984 (-_Putmfld@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@AEBA-AV-$ost.c)
 *     ?do_put@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_W_N@Z @ 0x180116AE0 (-do_put@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_180116AE0.c)
 * Callees:
 *     memmove_0 @ 0x1800FF002 (memmove_0.c)
 */

void __fastcall std::wstring::_Assign_rv(std::wstring *this, std::wstring *_Right)
{
  if ( _Right->_Myres >= 8 )
  {
    if ( this )
      this->_Bx._Ptr = _Right->_Bx._Ptr;
    _Right->_Bx._Ptr = 0LL;
  }
  else if ( _Right->_Mysize != -1LL )
  {
    memmove_0(this, _Right, 2 * (_Right->_Mysize + 1));
  }
  this->_Mysize = _Right->_Mysize;
  this->_Myres = _Right->_Myres;
  _Right->_Mysize = 0LL;
  _Right->_Myres = 7LL;
  _Right->_Bx._Buf[0] = 0;
}
