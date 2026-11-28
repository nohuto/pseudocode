/*
 * XREFs of ??_E?$time_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEAAPEAXI@Z @ 0x1801081F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 */

std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short> > *__fastcall std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::`vector deleting destructor'(
        std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short> > *this,
        char a2)
{
  this->__vftable = (std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short> >_vtbl *)std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::`vftable';
  free(this->_Tnames._Timeptr);
  this->__vftable = (std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short> >_vtbl *)std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
