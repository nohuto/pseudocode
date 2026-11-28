/*
 * XREFs of ??_ECPublishBase@@MEAAPEAXI@Z @ 0x18048F770
 * Callers:
 *     ?Release@CDiscretionaryShareUser@@UEAAKXZ @ 0x180491E10 (-Release@CDiscretionaryShareUser@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPublishBase@@MEAA@XZ @ 0x18048F498 (--1CPublishBase@@MEAA@XZ.c)
 */

CPublishBase *__fastcall CPublishBase::`vector deleting destructor'(CPublishBase *this, char a2)
{
  CPublishBase::~CPublishBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
