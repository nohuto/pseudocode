/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x180103930
 * Callers:
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@D_N@Z @ 0x180104ED0 (-do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180104ED0.c)
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 *     memmove_0 @ 0x1800FF002 (memmove_0.c)
 */

std::string *__fastcall std::string::assign(std::string *this, std::string *_Right)
{
  if ( this != _Right )
  {
    if ( this->_Myres >= 0x10 )
      operator delete(this->_Bx._Ptr);
    this->_Mysize = 0LL;
    this->_Myres = 15LL;
    this->_Bx._Buf[0] = 0;
    if ( _Right->_Myres >= 0x10 )
    {
      this->_Bx._Ptr = _Right->_Bx._Ptr;
      _Right->_Bx._Ptr = 0LL;
    }
    else if ( _Right->_Mysize != -1LL )
    {
      memmove_0(this, _Right, _Right->_Mysize + 1);
    }
    this->_Mysize = _Right->_Mysize;
    this->_Myres = _Right->_Myres;
    _Right->_Mysize = 0LL;
    _Right->_Myres = 15LL;
    _Right->_Bx._Buf[0] = 0;
  }
  return this;
}
