/*
 * XREFs of ??_GCSuspendedChild@CFSInterruptSource@@UEAAPEAXI@Z @ 0x180008BF0
 * Callers:
 *     ?Release@?$CTRefBase@VCSuspendedChild@CFSInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x180008AF0 (-Release@-$CTRefBase@VCSuspendedChild@CFSInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetime.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall CFSInterruptSource::CSuspendedChild::`scalar deleting destructor'(LPVOID *this, char a2)
{
  *this = &CFSInterruptSource::CSuspendedChild::`vftable';
  CoTaskMemFree(this[3]);
  *this = &CTRefBase<CFSInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
