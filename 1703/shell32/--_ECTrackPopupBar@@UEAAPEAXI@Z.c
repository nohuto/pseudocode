/*
 * XREFs of ??_ECTrackPopupBar@@UEAAPEAXI@Z @ 0x1804ADAA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTrackPopupBar@@UEAA@XZ @ 0x1804AD9FC (--1CTrackPopupBar@@UEAA@XZ.c)
 */

CTrackPopupBar *__fastcall CTrackPopupBar::`vector deleting destructor'(CTrackPopupBar *this, char a2)
{
  CTrackPopupBar::~CTrackPopupBar(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
