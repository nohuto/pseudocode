/*
 * XREFs of ?_Tidy@?$numpunct@_W@std@@AEAAXXZ @ 0x18002F07C
 * Callers:
 *     _std::numpunct_wchar_t_::_Init_::_1_::catch$0 @ 0x1800468AF (_std--numpunct_wchar_t_--_Init_--_1_--catch$0.c)
 * Callees:
 *     ??_V@YAXPEAX@Z_0 @ 0x180019798 (--_V@YAXPEAX@Z_0.c)
 */

void __fastcall std::numpunct<wchar_t>::_Tidy(void **a1)
{
  operator delete[](a1[2]);
  operator delete[](a1[4]);
  operator delete[](a1[5]);
}
