/*
 * XREFs of ??_GCTrackEvents@@UEAAPEAXI@Z @ 0x1803BF2D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTrackEvents@@UEAA@XZ @ 0x18014D8F0 (--1CTrackEvents@@UEAA@XZ.c)
 */

CTrackEvents *__fastcall CTrackEvents::`scalar deleting destructor'(CTrackEvents *this, char a2)
{
  CTrackEvents::~CTrackEvents(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
