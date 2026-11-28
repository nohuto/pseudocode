/*
 * XREFs of ?_Tidy@?$numpunct@_W@std@@AEAAXXZ @ 0x18011121C
 * Callers:
 *     _std::numpunct_wchar_t_::_Init_::_1_::catch$0 @ 0x180141D61 (_std--numpunct_wchar_t_--_Init_--_1_--catch$0.c)
 * Callees:
 *     ??_V@YAXPEAX@Z_0 @ 0x1800FE780 (--_V@YAXPEAX@Z_0.c)
 */

void __fastcall std::numpunct<wchar_t>::_Tidy(std::numpunct<wchar_t> *this)
{
  operator delete[]((void *)this->_Grouping);
  operator delete[]((void *)this->_Falsename);
  operator delete[]((void *)this->_Truename);
}
