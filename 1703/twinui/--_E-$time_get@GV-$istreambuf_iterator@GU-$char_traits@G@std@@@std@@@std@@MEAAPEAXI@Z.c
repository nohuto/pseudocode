/*
 * XREFs of ??_E?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEAAPEAXI@Z @ 0x180108130
 * Callers:
 *     <none>
 * Callees:
 *     ??_V@YAXPEAX@Z_0 @ 0x1800FE780 (--_V@YAXPEAX@Z_0.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 */

std::time_get<unsigned short,std::istreambuf_iterator<unsigned short> > *__fastcall std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::`vector deleting destructor'(
        std::time_get<unsigned short,std::istreambuf_iterator<unsigned short> > *this,
        char a2)
{
  this->__vftable = (std::time_get<unsigned short,std::istreambuf_iterator<unsigned short> >_vtbl *)std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::`vftable';
  operator delete[]((void *)this->_Days);
  operator delete[]((void *)this->_Months);
  operator delete[]((void *)this->_Ampm);
  this->__vftable = (std::time_get<unsigned short,std::istreambuf_iterator<unsigned short> >_vtbl *)std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
