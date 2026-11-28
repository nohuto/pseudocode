/*
 * XREFs of ??1?$numpunct@G@std@@MEAA@XZ @ 0x18012DF4C
 * Callers:
 *     ??_G?$numpunct@G@std@@MEAAPEAXI@Z @ 0x180133520 (--_G-$numpunct@G@std@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$numpunct@D@std@@AEAAXXZ @ 0x180160330 (-_Tidy@-$numpunct@D@std@@AEAAXXZ.c)
 */

void **__fastcall std::numpunct<unsigned short>::~numpunct<unsigned short>(_QWORD *a1)
{
  void **result; // rax

  *a1 = &std::numpunct<unsigned short>::`vftable';
  std::numpunct<char>::_Tidy(a1);
  result = &std::_Facet_base::`vftable';
  *a1 = &std::_Facet_base::`vftable';
  return result;
}
