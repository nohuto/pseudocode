/*
 * XREFs of ??_GCRatingsControl@@EEAAPEAXI@Z @ 0x1803546A0
 * Callers:
 *     ?Release@CRatingsControl@@UEAAKXZ @ 0x180354C80 (-Release@CRatingsControl@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x1803545F0 (--1CRatingsControl@@EEAA@XZ.c)
 */

CRatingsControl *__fastcall CRatingsControl::`scalar deleting destructor'(CRatingsControl *this, char a2)
{
  CRatingsControl::~CRatingsControl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
