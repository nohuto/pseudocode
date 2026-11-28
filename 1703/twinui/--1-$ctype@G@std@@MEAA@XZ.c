/*
 * XREFs of ??1?$ctype@G@std@@MEAA@XZ @ 0x18026FD0C
 * Callers:
 *     ??_E?$ctype@G@std@@MEAAPEAXI@Z @ 0x1802705F0 (--_E-$ctype@G@std@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::ctype<unsigned short>::~ctype<unsigned short>(std::ctype<unsigned short> *this)
{
  bool v1; // zf

  v1 = this->_Ctype._Delfl == 0;
  this->__vftable = (std::ctype<unsigned short>_vtbl *)std::ctype<unsigned short>::`vftable';
  if ( !v1 )
    free((void *)this->_Ctype._Table);
  free(this->_Ctype._LocaleName);
  this->__vftable = (std::ctype<unsigned short>_vtbl *)std::_Facet_base::`vftable';
}
