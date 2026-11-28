/*
 * XREFs of ??_G?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEAAPEAXI@Z @ 0x1801186D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 */

std::time_put<char,std::ostreambuf_iterator<char> > *__fastcall std::time_put<char,std::ostreambuf_iterator<char>>::`scalar deleting destructor'(
        std::time_put<char,std::ostreambuf_iterator<char> > *this,
        char a2)
{
  this->__vftable = (std::time_put<char,std::ostreambuf_iterator<char> >_vtbl *)std::time_put<char,std::ostreambuf_iterator<char>>::`vftable';
  free(this->_Tnames._Timeptr);
  this->__vftable = (std::time_put<char,std::ostreambuf_iterator<char> >_vtbl *)std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
