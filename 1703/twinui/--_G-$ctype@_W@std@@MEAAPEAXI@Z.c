/*
 * XREFs of ??_G?$ctype@_W@std@@MEAAPEAXI@Z @ 0x180107F90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 */

std::ctype<wchar_t> *__fastcall std::ctype<wchar_t>::`scalar deleting destructor'(std::ctype<wchar_t> *this, char a2)
{
  bool v2; // zf

  v2 = this->_Ctype._Delfl == 0;
  this->__vftable = (std::ctype<wchar_t>_vtbl *)std::ctype<wchar_t>::`vftable';
  if ( !v2 )
    free((void *)this->_Ctype._Table);
  free(this->_Ctype._LocaleName);
  this->__vftable = (std::ctype<wchar_t>_vtbl *)std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
