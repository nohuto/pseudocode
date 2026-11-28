/*
 * XREFs of ??_ECChangeRecordArray@@EEAAPEAXI@Z @ 0x1803DA9B0
 * Callers:
 *     ?Release@CChangeRecordArray@@UEAAKXZ @ 0x1803DCA70 (-Release@CChangeRecordArray@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CChangeRecordArray@@EEAA@XZ @ 0x1803DA71C (--1CChangeRecordArray@@EEAA@XZ.c)
 */

CChangeRecordArray *__fastcall CChangeRecordArray::`vector deleting destructor'(CChangeRecordArray *this, char a2)
{
  CChangeRecordArray::~CChangeRecordArray(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
