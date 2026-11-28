/*
 * XREFs of ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x1801BD664
 * Callers:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18006A61C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18006A70C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800FF448 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 */

std::wstring *__fastcall std::wstring::erase(std::wstring *this, unsigned __int64 _Off)
{
  bool v2; // cf
  std::wstring *Ptr; // rax

  if ( this->_Mysize < _Off )
    std::_Xout_of_range("invalid string position");
  v2 = this->_Myres < 8;
  this->_Mysize = _Off;
  if ( v2 )
    Ptr = this;
  else
    Ptr = (std::wstring *)this->_Bx._Ptr;
  Ptr->_Bx._Buf[_Off] = 0;
  return this;
}
