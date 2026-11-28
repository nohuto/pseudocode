/*
 * XREFs of ??_ECMappedXmlElement@@UEAAPEAXI@Z @ 0x180528DE0
 * Callers:
 *     ?AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x180529084 (-AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 *     ?Release@CUnmappedXmlStorage@@UEAAKXZ @ 0x1805295F0 (-Release@CUnmappedXmlStorage@@UEAAKXZ.c)
 *     ?s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x180529B90 (-s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CXmlElement@@UEAA@XZ @ 0x180528D08 (--1CXmlElement@@UEAA@XZ.c)
 */

LPVOID *__fastcall CMappedXmlElement::`vector deleting destructor'(LPVOID *this, char a2)
{
  *this = &CMappedXmlElement::`vftable';
  CoTaskMemFree(this[5]);
  CXmlElement::~CXmlElement((CXmlElement *)this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
