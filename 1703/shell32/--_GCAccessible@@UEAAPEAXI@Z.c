/*
 * XREFs of ??_GCAccessible@@UEAAPEAXI@Z @ 0x18049F320
 * Callers:
 *     ?Release@CAccessible@@UEAAKXZ @ 0x18049F970 (-Release@CAccessible@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAccessible@@UEAA@XZ @ 0x18049F244 (--1CAccessible@@UEAA@XZ.c)
 */

CAccessible *__fastcall CAccessible::`scalar deleting destructor'(CAccessible *this, char a2)
{
  CAccessible::~CAccessible(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
