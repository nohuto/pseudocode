/*
 * XREFs of ??1?$numpunct@D@std@@MEAA@XZ @ 0x1802C3E34
 * Callers:
 *     ??_E?$numpunct@D@std@@MEAAPEAXI@Z @ 0x1802C5E90 (--_E-$numpunct@D@std@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$numpunct@D@std@@AEAAXXZ @ 0x1802CBA98 (-_Tidy@-$numpunct@D@std@@AEAAXXZ.c)
 */

void __fastcall std::numpunct<char>::~numpunct<char>(std::numpunct<char> *this)
{
  this->__vftable = (std::numpunct<char>_vtbl *)std::numpunct<char>::`vftable';
  std::numpunct<char>::_Tidy(this);
  this->__vftable = (std::numpunct<char>_vtbl *)std::_Facet_base::`vftable';
}
