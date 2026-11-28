/*
 * XREFs of ??1?$numpunct@G@std@@MEAA@XZ @ 0x18024EB5C
 * Callers:
 *     ??_G?$numpunct@G@std@@MEAAPEAXI@Z @ 0x18024F470 (--_G-$numpunct@G@std@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$numpunct@G@std@@AEAAXXZ @ 0x180255C54 (-_Tidy@-$numpunct@G@std@@AEAAXXZ.c)
 */

void __fastcall std::numpunct<unsigned short>::~numpunct<unsigned short>(std::numpunct<unsigned short> *this)
{
  this->__vftable = (std::numpunct<unsigned short>_vtbl *)std::numpunct<unsigned short>::`vftable';
  std::numpunct<unsigned short>::_Tidy(this);
  this->__vftable = (std::numpunct<unsigned short>_vtbl *)std::_Facet_base::`vftable';
}
