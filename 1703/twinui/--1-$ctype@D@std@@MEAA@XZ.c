/*
 * XREFs of ??1?$ctype@D@std@@MEAA@XZ @ 0x1802C3C14
 * Callers:
 *     ??_E?$ctype@D@std@@MEAAPEAXI@Z @ 0x1802C5DA0 (--_E-$ctype@D@std@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$ctype@D@std@@IEAAXXZ @ 0x1802CB9FC (-_Tidy@-$ctype@D@std@@IEAAXXZ.c)
 */

void __fastcall std::ctype<char>::~ctype<char>(std::ctype<char> *this)
{
  this->__vftable = (std::ctype<char>_vtbl *)std::ctype<char>::`vftable';
  std::ctype<char>::_Tidy(this);
  this->__vftable = (std::ctype<char>_vtbl *)std::_Facet_base::`vftable';
}
