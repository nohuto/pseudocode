/*
 * XREFs of ??_E?$messages@_W@std@@MEAAPEAXI@Z @ 0x180100900
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 */

std::money_put<char,std::ostreambuf_iterator<char> > *__fastcall std::messages<wchar_t>::`vector deleting destructor'(
        std::money_put<char,std::ostreambuf_iterator<char> > *this,
        char a2)
{
  this->__vftable = (std::money_put<char,std::ostreambuf_iterator<char> >_vtbl *)std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
