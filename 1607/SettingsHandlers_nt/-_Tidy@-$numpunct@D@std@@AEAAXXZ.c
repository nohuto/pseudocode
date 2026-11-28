/*
 * XREFs of ?_Tidy@?$numpunct@D@std@@AEAAXXZ @ 0x180273F64
 * Callers:
 *     ??1?$numpunct@D@std@@MEAA@XZ @ 0x180267790 (--1-$numpunct@D@std@@MEAA@XZ.c)
 *     ??1?$numpunct@G@std@@MEAA@XZ @ 0x1802677C0 (--1-$numpunct@G@std@@MEAA@XZ.c)
 *     _std::numpunct_char_::_Init_::_1_::catch$0 @ 0x1802722DA (_std--numpunct_char_--_Init_--_1_--catch$0.c)
 *     _std::numpunct_unsigned_short_::_Init_::_1_::catch$0 @ 0x18027242F (_std--numpunct_unsigned_short_--_Init_--_1_--catch$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::numpunct<char>::_Tidy(void **a1)
{
  operator delete[](a1[2]);
  operator delete[](a1[4]);
  operator delete[](a1[5]);
}
