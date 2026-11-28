/*
 * XREFs of ?_Reallocate@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x1804D4740
 * Callers:
 *     ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z @ 0x1804D441C (-_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ??$_Allocate@G@std@@YAPEAG_KPEAG@Z @ 0x1801BA8D0 (--$_Allocate@G@std@@YAPEAG_KPEAG@Z.c)
 */

void __fastcall std::vector<unsigned short>::_Reallocate(std::vector<unsigned short> *this, unsigned __int64 _Count)
{
  wchar_t *v4; // rax
  wchar_t *v5; // rsi
  signed __int64 v6; // rdi
  wchar_t *_Ptr; // [rsp+40h] [rbp+8h]

  v4 = std::_Allocate<unsigned short>(_Count, 0LL);
  v5 = v4;
  _Ptr = v4;
  try
  {
    memmove(v4, this->_Myfirst, 2 * (this->_Mylast - this->_Myfirst));
  }
  catch ( ... )
  {
    operator delete(_Ptr);
    throw;
  }
  v6 = this->_Mylast - this->_Myfirst;
  if ( this->_Myfirst )
    operator delete(this->_Myfirst);
  this->_Myend = &v5[_Count];
  this->_Mylast = &v5[v6];
  this->_Myfirst = v5;
}
