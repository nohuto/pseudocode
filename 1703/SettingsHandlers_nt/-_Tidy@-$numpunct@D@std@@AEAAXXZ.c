/*
 * XREFs of ?_Tidy@?$numpunct@D@std@@AEAAXXZ @ 0x180160330
 * Callers:
 *     ??1?$numpunct@D@std@@MEAA@XZ @ 0x1800E3E0C (--1-$numpunct@D@std@@MEAA@XZ.c)
 *     _std::numpunct_char_::_Init_::_1_::catch$0 @ 0x1800EBD0A (_std--numpunct_char_--_Init_--_1_--catch$0.c)
 *     ??1?$numpunct@G@std@@MEAA@XZ @ 0x18012DF4C (--1-$numpunct@G@std@@MEAA@XZ.c)
 *     _std::numpunct_unsigned_short_::_Init_::_1_::catch$0 @ 0x18015EB3B (_std--numpunct_unsigned_short_--_Init_--_1_--catch$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::numpunct<char>::_Tidy(void **a1)
{
  operator delete[](a1[2]);
  operator delete[](a1[4]);
  operator delete[](a1[5]);
}
