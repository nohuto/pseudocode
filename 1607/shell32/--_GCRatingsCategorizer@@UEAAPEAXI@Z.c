/*
 * XREFs of ??_GCRatingsCategorizer@@UEAAPEAXI@Z @ 0x1802B76A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBaseCategorizer@@MEAA@XZ @ 0x1802B737C (--1CBaseCategorizer@@MEAA@XZ.c)
 */

CRatingsCategorizer *__fastcall CRatingsCategorizer::`scalar deleting destructor'(
        CRatingsCategorizer *this,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  CBaseCategorizer::~CBaseCategorizer(this, a2);
  if ( (v2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
