/*
 * XREFs of ?_Tidy@?$numpunct@D@std@@AEAAXXZ @ 0x1802CBA98
 * Callers:
 *     ??1?$numpunct@G@std@@MEAA@XZ @ 0x18026FD4C (--1-$numpunct@G@std@@MEAA@XZ.c)
 *     _std::numpunct_unsigned_short_::_Init_::_1_::catch$0 @ 0x1802769BF (_std--numpunct_unsigned_short_--_Init_--_1_--catch$0.c)
 *     ??1?$numpunct@D@std@@MEAA@XZ @ 0x1802C3E34 (--1-$numpunct@D@std@@MEAA@XZ.c)
 *     _std::numpunct_char_::_Init_::_1_::catch$0 @ 0x1802CA766 (_std--numpunct_char_--_Init_--_1_--catch$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::numpunct<char>::_Tidy(std::numpunct<char> *this)
{
  operator delete[]((void *)this->_Grouping);
  operator delete[]((void *)this->_Falsename);
  operator delete[]((void *)this->_Truename);
}
