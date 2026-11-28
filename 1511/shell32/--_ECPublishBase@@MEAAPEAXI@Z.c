/*
 * XREFs of ??_ECPublishBase@@MEAAPEAXI@Z @ 0x18047DF50
 * Callers:
 *     ?Release@CDiscretionaryShareUser@@UEAAKXZ @ 0x18047F880 (-Release@CDiscretionaryShareUser@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPublishBase@@MEAA@XZ @ 0x18047DD4C (--1CPublishBase@@MEAA@XZ.c)
 */

CPublishBase *__fastcall CPublishBase::`vector deleting destructor'(CPublishBase *this, char a2)
{
  CPublishBase::~CPublishBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
