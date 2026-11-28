/*
 * XREFs of ??_GCSuspendedChild@LegacyInterruptSource@@UEAAPEAXI@Z @ 0x1802E9C60
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ILFree @ 0x18005C1C0 (ILFree.c)
 */

void **__fastcall LegacyInterruptSource::CSuspendedChild::`scalar deleting destructor'(void **this, char a2)
{
  *this = &LegacyInterruptSource::CSuspendedChild::`vftable';
  ILFree(this[3]);
  *this = &CTRefBase<LegacyInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
