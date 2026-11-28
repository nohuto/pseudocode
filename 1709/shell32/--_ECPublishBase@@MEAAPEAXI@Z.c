/*
 * XREFs of ??_ECPublishBase@@MEAAPEAXI@Z @ 0x180403BB0
 * Callers:
 *     ?Release@CDiscretionaryShareUser@@UEAAKXZ @ 0x180406070 (-Release@CDiscretionaryShareUser@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPublishBase@@MEAA@XZ @ 0x1804038FC (--1CPublishBase@@MEAA@XZ.c)
 */

CPublishBase *__fastcall CPublishBase::`vector deleting destructor'(CPublishBase *this, char a2)
{
  CPublishBase::~CPublishBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
