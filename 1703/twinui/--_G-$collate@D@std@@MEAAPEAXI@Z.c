/*
 * XREFs of ??_G?$collate@D@std@@MEAAPEAXI@Z @ 0x180118620
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 */

std::collate<char> *__fastcall std::collate<char>::`scalar deleting destructor'(std::collate<char> *this, char a2)
{
  this->__vftable = (std::collate<char>_vtbl *)std::collate<char>::`vftable';
  free(this->_Coll._LocaleName);
  this->__vftable = (std::collate<char>_vtbl *)std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete((void *)this);
  return this;
}
