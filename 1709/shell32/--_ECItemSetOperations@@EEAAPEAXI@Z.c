/*
 * XREFs of ??_ECItemSetOperations@@EEAAPEAXI@Z @ 0x18028AD90
 * Callers:
 *     ?Release@CItemSetOperations@@UEAAKXZ @ 0x18028AE80 (-Release@CItemSetOperations@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CItemSetOperations@@EEAA@XZ @ 0x18028ACD8 (--1CItemSetOperations@@EEAA@XZ.c)
 */

CItemSetOperations *__fastcall CItemSetOperations::`vector deleting destructor'(CItemSetOperations *this, char a2)
{
  CItemSetOperations::~CItemSetOperations(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
