/*
 * XREFs of ??1?$numpunct@D@std@@MEAA@XZ @ 0x1803C1750
 * Callers:
 *     ??_E?$numpunct@D@std@@MEAAPEAXI@Z @ 0x1803C4580 (--_E-$numpunct@D@std@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$numpunct@D@std@@AEAAXXZ @ 0x180379060 (-_Tidy@-$numpunct@D@std@@AEAAXXZ.c)
 */

void **__fastcall std::numpunct<char>::~numpunct<char>(void **a1)
{
  void **result; // rax

  *a1 = &std::numpunct<char>::`vftable';
  std::numpunct<char>::_Tidy(a1);
  result = &std::_Facet_base::`vftable';
  *a1 = &std::_Facet_base::`vftable';
  return result;
}
