/*
 * XREFs of ??_E?$time_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEAAPEAXI@Z @ 0x180108240
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 */

std::time_put<wchar_t,std::ostreambuf_iterator<wchar_t> > *__fastcall std::time_put<wchar_t,std::ostreambuf_iterator<wchar_t>>::`vector deleting destructor'(
        std::time_put<wchar_t,std::ostreambuf_iterator<wchar_t> > *this,
        char a2)
{
  this->__vftable = (std::time_put<wchar_t,std::ostreambuf_iterator<wchar_t> >_vtbl *)std::time_put<wchar_t,std::ostreambuf_iterator<wchar_t>>::`vftable';
  free(this->_Tnames._Timeptr);
  this->__vftable = (std::time_put<wchar_t,std::ostreambuf_iterator<wchar_t> >_vtbl *)std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
