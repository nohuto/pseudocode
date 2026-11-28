/*
 * XREFs of ??_ECChangeRecordArray@@EEAAPEAXI@Z @ 0x18050C2F0
 * Callers:
 *     ?Release@CChangeRecordArray@@UEAAKXZ @ 0x18050C4B0 (-Release@CChangeRecordArray@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CChangeRecordArray@@EEAA@XZ @ 0x18050C2B8 (--1CChangeRecordArray@@EEAA@XZ.c)
 */

CChangeRecordArray *__fastcall CChangeRecordArray::`vector deleting destructor'(CChangeRecordArray *this, char a2)
{
  CChangeRecordArray::~CChangeRecordArray(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
