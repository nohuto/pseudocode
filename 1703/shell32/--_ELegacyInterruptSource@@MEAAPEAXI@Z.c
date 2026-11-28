/*
 * XREFs of ??_ELegacyInterruptSource@@MEAAPEAXI@Z @ 0x18023BC60
 * Callers:
 *     <none>
 * Callees:
 *     ??1LegacyInterruptSource@@MEAA@XZ @ 0x180059BC0 (--1LegacyInterruptSource@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
