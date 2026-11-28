/*
 * XREFs of ??_G_Facet_base@std@@UEAAPEAXI@Z @ 0x1802C5D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

std::codecvt_utf8<unsigned short,1114111,0> *__fastcall std::_Facet_base::`scalar deleting destructor'(
        std::codecvt_utf8<unsigned short,1114111,0> *this,
        char a2)
{
  this->__vftable = (std::codecvt_utf8<unsigned short,1114111,0>_vtbl *)std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete((void *)this);
  return this;
}
