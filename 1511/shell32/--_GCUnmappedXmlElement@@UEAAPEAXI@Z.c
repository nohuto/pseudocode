/*
 * XREFs of ??_GCUnmappedXmlElement@@UEAAPEAXI@Z @ 0x180528EA0
 * Callers:
 *     ?AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z @ 0x18052913C (-AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CXmlElement@@UEAA@XZ @ 0x180528D08 (--1CXmlElement@@UEAA@XZ.c)
 */

LPVOID *__fastcall CUnmappedXmlElement::`scalar deleting destructor'(LPVOID *this, char a2)
{
  *this = &CUnmappedXmlElement::`vftable';
  CoTaskMemFree(this[4]);
  CoTaskMemFree(this[5]);
  CXmlElement::~CXmlElement((CXmlElement *)this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
