/*
 * XREFs of ??_G?$collate@G@std@@MEAAPEAXI@Z @ 0x180107EF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x1800FEBC0 (--3@YAXPEAX@Z_0.c)
 */

std::collate<unsigned short> *__fastcall std::collate<unsigned short>::`scalar deleting destructor'(
        std::collate<unsigned short> *this,
        char a2)
{
  this->__vftable = (std::collate<unsigned short>_vtbl *)std::collate<unsigned short>::`vftable';
  free(this->_Coll._LocaleName);
  this->__vftable = (std::collate<unsigned short>_vtbl *)std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
