/*
 * XREFs of ??1?$numpunct@G@std@@MEAA@XZ @ 0x1800EC08C
 * Callers:
 *     ??_G?$numpunct@G@std@@MEAAPEAXI@Z @ 0x1800F0E10 (--_G-$numpunct@G@std@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$numpunct@G@std@@AEAAXXZ @ 0x18011B148 (-_Tidy@-$numpunct@G@std@@AEAAXXZ.c)
 */

void **__fastcall std::numpunct<unsigned short>::~numpunct<unsigned short>(_QWORD *a1)
{
  void **result; // rax

  *a1 = &std::numpunct<unsigned short>::`vftable';
  std::numpunct<unsigned short>::_Tidy();
  result = &std::_Facet_base::`vftable';
  *a1 = &std::_Facet_base::`vftable';
  return result;
}
