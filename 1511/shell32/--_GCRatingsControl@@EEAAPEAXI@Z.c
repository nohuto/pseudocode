/*
 * XREFs of ??_GCRatingsControl@@EEAAPEAXI@Z @ 0x1803928B0
 * Callers:
 *     ?Release@CRatingsControl@@UEAAKXZ @ 0x180393130 (-Release@CRatingsControl@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x1803927F4 (--1CRatingsControl@@EEAA@XZ.c)
 */

CRatingsControl *__fastcall CRatingsControl::`scalar deleting destructor'(CRatingsControl *this, char a2)
{
  CRatingsControl::~CRatingsControl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
