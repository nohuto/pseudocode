/*
 * XREFs of ??_ECItemSetOperations@@EEAAPEAXI@Z @ 0x1803330E0
 * Callers:
 *     ?Release@CItemSetOperations@@UEAAKXZ @ 0x1803331F0 (-Release@CItemSetOperations@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CItemSetOperations@@EEAA@XZ @ 0x180333028 (--1CItemSetOperations@@EEAA@XZ.c)
 */

CItemSetOperations *__fastcall CItemSetOperations::`vector deleting destructor'(CItemSetOperations *this, char a2)
{
  CItemSetOperations::~CItemSetOperations(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
