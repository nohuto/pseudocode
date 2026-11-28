/*
 * XREFs of ??_GCAssocKindElement@@UEAAPEAXI@Z @ 0x1800461E0
 * Callers:
 *     ?Release@CAssocShellElement@@UEAAKXZ @ 0x1800D6EF0 (-Release@CAssocShellElement@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAssocShellElement@@MEAA@XZ @ 0x1800D6A90 (--1CAssocShellElement@@MEAA@XZ.c)
 */

CAssocKindElement *__fastcall CAssocKindElement::`scalar deleting destructor'(CAssocKindElement *this, char a2)
{
  CAssocShellElement::~CAssocShellElement(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
