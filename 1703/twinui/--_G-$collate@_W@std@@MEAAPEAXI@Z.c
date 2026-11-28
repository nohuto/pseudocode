/*
 * XREFs of ??_G?$collate@_W@std@@MEAAPEAXI@Z @ 0x180107F40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 */

std::collate<wchar_t> *__fastcall std::collate<wchar_t>::`scalar deleting destructor'(
        std::collate<wchar_t> *this,
        char a2)
{
  this->__vftable = (std::collate<wchar_t>_vtbl *)std::collate<wchar_t>::`vftable';
  free(this->_Coll._LocaleName);
  this->__vftable = (std::collate<wchar_t>_vtbl *)std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete((void *)this);
  return this;
}
