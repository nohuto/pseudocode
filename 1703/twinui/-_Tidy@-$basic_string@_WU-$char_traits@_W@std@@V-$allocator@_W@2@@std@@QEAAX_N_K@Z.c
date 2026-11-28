/*
 * XREFs of ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z @ 0x1801111B4
 * Callers:
 *     _std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Copy_::_1_::catch$0 @ 0x180141998 (_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t___--_Co_ea_180141998.c)
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

void __fastcall std::wstring::_Tidy(std::wstring *this, bool _Built, unsigned __int64 _Newsize)
{
  wchar_t *Ptr; // rsi

  if ( _Built && this->_Myres >= 8 )
  {
    Ptr = this->_Bx._Ptr;
    if ( _Newsize )
      memcpy_0(this, this->_Bx._Ptr, 2 * _Newsize);
    operator delete(Ptr);
  }
  this->_Myres = 7LL;
  this->_Mysize = _Newsize;
  this->_Bx._Buf[_Newsize] = 0;
}
