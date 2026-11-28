/*
 * XREFs of ??_GCAccessible@@UEAAPEAXI@Z @ 0x1804A1B30
 * Callers:
 *     ?Release@CAccessible@@UEAAKXZ @ 0x1804A1FC0 (-Release@CAccessible@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAccessible@@UEAA@XZ @ 0x1804A1A54 (--1CAccessible@@UEAA@XZ.c)
 */

CAccessible *__fastcall CAccessible::`scalar deleting destructor'(CAccessible *this, char a2)
{
  CAccessible::~CAccessible(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
