/*
 * XREFs of ??_GCLayoutDefinition@@UEAAPEAXI@Z @ 0x18029A4C0
 * Callers:
 *     ?Release@CLayoutDefinition@@UEAAKXZ @ 0x18029B860 (-Release@CLayoutDefinition@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CLayoutDefinition@@UEAA@XZ @ 0x18029A2C8 (--1CLayoutDefinition@@UEAA@XZ.c)
 */

CLayoutDefinition *__fastcall CLayoutDefinition::`scalar deleting destructor'(CLayoutDefinition *this, char a2)
{
  CLayoutDefinition::~CLayoutDefinition(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
