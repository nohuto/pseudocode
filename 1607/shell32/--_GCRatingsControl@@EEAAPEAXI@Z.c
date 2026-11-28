/*
 * XREFs of ??_GCRatingsControl@@EEAAPEAXI@Z @ 0x1803E8490
 * Callers:
 *     ?Release@CRatingsControl@@UEAAKXZ @ 0x1803E8AB0 (-Release@CRatingsControl@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x1803E83DC (--1CRatingsControl@@EEAA@XZ.c)
 */

CRatingsControl *__fastcall CRatingsControl::`scalar deleting destructor'(CRatingsControl *this, char a2)
{
  CRatingsControl::~CRatingsControl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
