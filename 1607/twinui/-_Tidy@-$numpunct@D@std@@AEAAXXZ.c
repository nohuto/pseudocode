/*
 * XREFs of ?_Tidy@?$numpunct@D@std@@AEAAXXZ @ 0x180379060
 * Callers:
 *     ??1?$numpunct@G@std@@MEAA@XZ @ 0x180373F14 (--1-$numpunct@G@std@@MEAA@XZ.c)
 *     _std::numpunct_unsigned_short_::_Init_::_1_::catch$0 @ 0x180378B8B (_std--numpunct_unsigned_short_--_Init_--_1_--catch$0.c)
 *     ??1?$numpunct@D@std@@MEAA@XZ @ 0x1803C1750 (--1-$numpunct@D@std@@MEAA@XZ.c)
 *     _std::numpunct_char_::_Init_::_1_::catch$0 @ 0x1803CEE62 (_std--numpunct_char_--_Init_--_1_--catch$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::numpunct<char>::_Tidy(void **a1)
{
  operator delete[](a1[2]);
  operator delete[](a1[4]);
  operator delete[](a1[5]);
}
