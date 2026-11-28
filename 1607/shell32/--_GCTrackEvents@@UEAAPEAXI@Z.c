/*
 * XREFs of ??_GCTrackEvents@@UEAAPEAXI@Z @ 0x1802E54A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTrackEvents@@UEAA@XZ @ 0x180139DA0 (--1CTrackEvents@@UEAA@XZ.c)
 */

CTrackEvents *__fastcall CTrackEvents::`scalar deleting destructor'(CTrackEvents *this, char a2)
{
  CTrackEvents::~CTrackEvents(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
