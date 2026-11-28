/*
 * XREFs of ??_ECPerfTrackProvider@@EEAAPEAXI@Z @ 0x180139C50
 * Callers:
 *     ?Release@CPerfTrackProvider@@UEAAKXZ @ 0x180139CD0 (-Release@CPerfTrackProvider@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPerfTrackProvider@@EEAA@XZ @ 0x180139C88 (--1CPerfTrackProvider@@EEAA@XZ.c)
 */

CPerfTrackProvider *__fastcall CPerfTrackProvider::`vector deleting destructor'(CPerfTrackProvider *this, char a2)
{
  CPerfTrackProvider::~CPerfTrackProvider(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
