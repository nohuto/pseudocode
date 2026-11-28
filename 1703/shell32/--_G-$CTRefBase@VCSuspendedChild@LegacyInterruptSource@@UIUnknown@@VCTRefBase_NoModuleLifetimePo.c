/*
 * XREFs of ??_G?$CTRefBase@VCSuspendedChild@LegacyInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@MEAAPEAXI@Z @ 0x18023BA70
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_QWORD *__fastcall CTRefBase<LegacyInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &CTRefBase<LegacyInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1);
  return a1;
}
