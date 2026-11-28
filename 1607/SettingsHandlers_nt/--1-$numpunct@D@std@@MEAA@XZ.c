/*
 * XREFs of ??1?$numpunct@D@std@@MEAA@XZ @ 0x180267790
 * Callers:
 *     ??_E?$numpunct@D@std@@MEAAPEAXI@Z @ 0x18026A8F0 (--_E-$numpunct@D@std@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$numpunct@D@std@@AEAAXXZ @ 0x180273F64 (-_Tidy@-$numpunct@D@std@@AEAAXXZ.c)
 */

void **__fastcall std::numpunct<char>::~numpunct<char>(_QWORD *a1)
{
  void **result; // rax

  *a1 = &std::numpunct<char>::`vftable';
  std::numpunct<char>::_Tidy();
  result = &std::_Facet_base::`vftable';
  *a1 = &std::_Facet_base::`vftable';
  return result;
}
