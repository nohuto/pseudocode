/*
 * XREFs of ??1?$numpunct@G@std@@MEAA@XZ @ 0x18026FD4C
 * Callers:
 *     ??_G?$numpunct@G@std@@MEAAPEAXI@Z @ 0x180270620 (--_G-$numpunct@G@std@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$numpunct@D@std@@AEAAXXZ @ 0x1802CBA98 (-_Tidy@-$numpunct@D@std@@AEAAXXZ.c)
 */

void __fastcall std::numpunct<unsigned short>::~numpunct<unsigned short>(std::numpunct<unsigned short> *this)
{
  this->__vftable = (std::numpunct<unsigned short>_vtbl *)std::numpunct<unsigned short>::`vftable';
  std::numpunct<char>::_Tidy((std::numpunct<char> *)this);
  this->__vftable = (std::numpunct<unsigned short>_vtbl *)std::_Facet_base::`vftable';
}
