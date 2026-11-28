/*
 * XREFs of ??_ECTryHarderItem@@MEAAPEAXI@Z @ 0x18020DA40
 * Callers:
 *     ??_ECTryHarderItemCustom@@W7EAAPEAXI@Z @ 0x180114580 (--_ECTryHarderItemCustom@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTryHarderItem@@MEAA@XZ @ 0x18020D9E0 (--1CTryHarderItem@@MEAA@XZ.c)
 */

CTryHarderItem *__fastcall CTryHarderItem::`vector deleting destructor'(CTryHarderItem *this, char a2)
{
  CTryHarderItem::~CTryHarderItem(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
