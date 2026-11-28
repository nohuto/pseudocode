/*
 * XREFs of ??_GCSuspendedChild@LegacyInterruptSource@@UEAAPEAXI@Z @ 0x18007CEE0
 * Callers:
 *     ?Release@?$CTRefBase@VCSuspendedChild@LegacyInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x18007CE90 (-Release@-$CTRefBase@VCSuspendedChild@LegacyInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifet.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall LegacyInterruptSource::CSuspendedChild::`scalar deleting destructor'(LPVOID *this, char a2)
{
  *this = &LegacyInterruptSource::CSuspendedChild::`vftable';
  CoTaskMemFree(this[3]);
  *this = &CTRefBase<LegacyInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
