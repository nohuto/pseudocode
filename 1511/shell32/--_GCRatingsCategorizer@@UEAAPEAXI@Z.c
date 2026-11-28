/*
 * XREFs of ??_GCRatingsCategorizer@@UEAAPEAXI@Z @ 0x180258B10
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBaseCategorizer@@MEAA@XZ @ 0x180525780 (--1CBaseCategorizer@@MEAA@XZ.c)
 */

CRatingsCategorizer *__fastcall CRatingsCategorizer::`scalar deleting destructor'(CRatingsCategorizer *this, char a2)
{
  CBaseCategorizer::~CBaseCategorizer(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
