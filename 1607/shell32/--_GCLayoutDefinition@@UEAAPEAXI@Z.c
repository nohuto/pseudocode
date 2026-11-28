/*
 * XREFs of ??_GCLayoutDefinition@@UEAAPEAXI@Z @ 0x18033C9B0
 * Callers:
 *     ?Release@CLayoutDefinition@@UEAAKXZ @ 0x18033E200 (-Release@CLayoutDefinition@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CLayoutDefinition@@UEAA@XZ @ 0x18033C7A4 (--1CLayoutDefinition@@UEAA@XZ.c)
 */

CLayoutDefinition *__fastcall CLayoutDefinition::`scalar deleting destructor'(CLayoutDefinition *this, char a2)
{
  CLayoutDefinition::~CLayoutDefinition(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
