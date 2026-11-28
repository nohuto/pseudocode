/*
 * XREFs of ??_ECPerfTrackProvider@@EEAAPEAXI@Z @ 0x18014D720
 * Callers:
 *     ?Release@CPerfTrackProvider@@UEAAKXZ @ 0x18014D810 (-Release@CPerfTrackProvider@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPerfTrackProvider@@EEAA@XZ @ 0x18014D7CC (--1CPerfTrackProvider@@EEAA@XZ.c)
 */

CPerfTrackProvider *__fastcall CPerfTrackProvider::`vector deleting destructor'(CPerfTrackProvider *this, char a2)
{
  CPerfTrackProvider::~CPerfTrackProvider(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
