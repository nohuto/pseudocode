/*
 * XREFs of ??_ECPerfTrackProvider@@EEAAPEAXI@Z @ 0x1800F9A10
 * Callers:
 *     ?Release@CPerfTrackProvider@@UEAAKXZ @ 0x1800F9AD0 (-Release@CPerfTrackProvider@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPerfTrackProvider@@EEAA@XZ @ 0x1800F9A40 (--1CPerfTrackProvider@@EEAA@XZ.c)
 */

CPerfTrackProvider *__fastcall CPerfTrackProvider::`vector deleting destructor'(CPerfTrackProvider *this, char a2)
{
  CPerfTrackProvider::~CPerfTrackProvider(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
