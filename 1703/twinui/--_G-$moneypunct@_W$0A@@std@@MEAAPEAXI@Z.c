/*
 * XREFs of ??_G?$moneypunct@_W$0A@@std@@MEAAPEAXI@Z @ 0x180108060
 * Callers:
 *     <none>
 * Callees:
 *     ??_V@YAXPEAX@Z_0 @ 0x1800FE780 (--_V@YAXPEAX@Z_0.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 */

std::moneypunct<wchar_t,0> *__fastcall std::moneypunct<wchar_t,0>::`scalar deleting destructor'(
        std::moneypunct<wchar_t,0> *this,
        char a2)
{
  this->__vftable = (std::moneypunct<wchar_t,0>_vtbl *)std::moneypunct<wchar_t,1>::`vftable';
  operator delete[]((void *)this->_Grouping);
  operator delete[]((void *)this->_Currencysign);
  operator delete[]((void *)this->_Plussign);
  operator delete[]((void *)this->_Minussign);
  this->__vftable = (std::moneypunct<wchar_t,0>_vtbl *)std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
