/*
 * XREFs of ??_ELegacyInterruptSource@@MEAAPEAXI@Z @ 0x1802E9D90
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1LegacyInterruptSource@@MEAA@XZ @ 0x1802E99E0 (--1LegacyInterruptSource@@MEAA@XZ.c)
 */

LegacyInterruptSource *__fastcall LegacyInterruptSource::`vector deleting destructor'(
        LegacyInterruptSource *this,
        char a2)
{
  LegacyInterruptSource::~LegacyInterruptSource(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
