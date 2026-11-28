/*
 * XREFs of ??_GCLayoutDefinition@@UEAAPEAXI@Z @ 0x180041A10
 * Callers:
 *     ?Release@CLayoutDefinition@@UEAAKXZ @ 0x180041850 (-Release@CLayoutDefinition@@UEAAKXZ.c)
 * Callees:
 *     ??1CLayoutDefinition@@UEAA@XZ @ 0x180041884 (--1CLayoutDefinition@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CLayoutDefinition *__fastcall CLayoutDefinition::`scalar deleting destructor'(CLayoutDefinition *this, char a2)
{
  CLayoutDefinition::~CLayoutDefinition(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
