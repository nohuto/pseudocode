/*
 * XREFs of ??_GCAccessible@@UEAAPEAXI@Z @ 0x18051C540
 * Callers:
 *     ?Release@CAccessible@@UEAAKXZ @ 0x18051CBD0 (-Release@CAccessible@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAccessible@@UEAA@XZ @ 0x18051C460 (--1CAccessible@@UEAA@XZ.c)
 */

CAccessible *__fastcall CAccessible::`scalar deleting destructor'(CAccessible *this, char a2)
{
  CAccessible::~CAccessible(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
