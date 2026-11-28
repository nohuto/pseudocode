/*
 * XREFs of ??_G?$numpunct@_W@std@@MEAAPEAXI@Z @ 0x1801080D0
 * Callers:
 *     <none>
 * Callees:
 *     ??_V@YAXPEAX@Z_0 @ 0x1800FE780 (--_V@YAXPEAX@Z_0.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 */

std::numpunct<wchar_t> *__fastcall std::numpunct<wchar_t>::`scalar deleting destructor'(
        std::numpunct<wchar_t> *this,
        char a2)
{
  this->__vftable = (std::numpunct<wchar_t>_vtbl *)std::numpunct<wchar_t>::`vftable';
  operator delete[]((void *)this->_Grouping);
  operator delete[]((void *)this->_Falsename);
  operator delete[]((void *)this->_Truename);
  this->__vftable = (std::numpunct<wchar_t>_vtbl *)std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
