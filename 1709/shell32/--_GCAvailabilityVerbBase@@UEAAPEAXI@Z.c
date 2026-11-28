/*
 * XREFs of ??_GCAvailabilityVerbBase@@UEAAPEAXI@Z @ 0x180376864
 * Callers:
 *     ??_ECAvailabilityVerbBase@@WBA@EAAPEAXI@Z @ 0x18011ACA0 (--_ECAvailabilityVerbBase@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAvailabilityVerbBase@@UEAA@XZ @ 0x18037664C (--1CAvailabilityVerbBase@@UEAA@XZ.c)
 */

CAvailabilityVerbBase *__fastcall CAvailabilityVerbBase::`scalar deleting destructor'(
        CAvailabilityVerbBase *this,
        char a2)
{
  CAvailabilityVerbBase::~CAvailabilityVerbBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
