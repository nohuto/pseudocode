/*
 * XREFs of ??_G?$time_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEAAPEAXI@Z @ 0x180108190
 * Callers:
 *     <none>
 * Callees:
 *     ??_V@YAXPEAX@Z_0 @ 0x1800FE780 (--_V@YAXPEAX@Z_0.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 */

std::time_get<wchar_t,std::istreambuf_iterator<wchar_t> > *__fastcall std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::`scalar deleting destructor'(
        std::time_get<wchar_t,std::istreambuf_iterator<wchar_t> > *this,
        char a2)
{
  this->__vftable = (std::time_get<wchar_t,std::istreambuf_iterator<wchar_t> >_vtbl *)std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::`vftable';
  operator delete[]((void *)this->_Days);
  operator delete[]((void *)this->_Months);
  operator delete[]((void *)this->_Ampm);
  this->__vftable = (std::time_get<wchar_t,std::istreambuf_iterator<wchar_t> >_vtbl *)std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
