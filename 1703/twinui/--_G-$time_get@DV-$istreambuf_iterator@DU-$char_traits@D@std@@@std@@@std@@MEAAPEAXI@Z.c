/*
 * XREFs of ??_G?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEAAPEAXI@Z @ 0x180118670
 * Callers:
 *     <none>
 * Callees:
 *     ??_V@YAXPEAX@Z_0 @ 0x1800FE780 (--_V@YAXPEAX@Z_0.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 */

std::time_get<char,std::istreambuf_iterator<char> > *__fastcall std::time_get<char,std::istreambuf_iterator<char>>::`scalar deleting destructor'(
        std::time_get<char,std::istreambuf_iterator<char> > *this,
        char a2)
{
  this->__vftable = (std::time_get<char,std::istreambuf_iterator<char> >_vtbl *)std::time_get<char,std::istreambuf_iterator<char>>::`vftable';
  operator delete[]((void *)this->_Days);
  operator delete[]((void *)this->_Months);
  operator delete[]((void *)this->_Ampm);
  this->__vftable = (std::time_get<char,std::istreambuf_iterator<char> >_vtbl *)std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
