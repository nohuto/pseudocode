/*
 * XREFs of ?_Chassign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0D@Z @ 0x18026E47C
 * Callers:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18026E4AC (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0D@Z @ 0x1802CE834 (-insert@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0D@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::string::_Chassign(std::string *this, unsigned __int64 _Off, size_t _Count, char _Ch)
{
  if ( _Count == 1 )
  {
    if ( this->_Myres >= 0x10 )
      this = (std::string *)this->_Bx._Ptr;
    this->_Bx._Buf[_Off] = _Ch;
  }
  else
  {
    if ( this->_Myres >= 0x10 )
      this = (std::string *)this->_Bx._Ptr;
    memset_0(&this->_Bx._Buf[_Off], _Ch, _Count);
  }
}
