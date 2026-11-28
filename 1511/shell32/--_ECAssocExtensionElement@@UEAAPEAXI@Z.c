/*
 * XREFs of ??_ECAssocExtensionElement@@UEAAPEAXI@Z @ 0x1800DE960
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocProgidElement@@MEAA@XZ @ 0x180080714 (--1CAssocProgidElement@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CAssocExtensionElement *__fastcall CAssocExtensionElement::`vector deleting destructor'(
        CAssocExtensionElement *this,
        char a2)
{
  CAssocProgidElement::~CAssocProgidElement(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
