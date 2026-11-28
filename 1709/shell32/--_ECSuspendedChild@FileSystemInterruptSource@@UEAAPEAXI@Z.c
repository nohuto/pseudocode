/*
 * XREFs of ??_ECSuspendedChild@FileSystemInterruptSource@@UEAAPEAXI@Z @ 0x18000E530
 * Callers:
 *     ?Release@?$CTRefBase@VCSuspendedChild@FileSystemInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x18000E4E0 (-Release@-$CTRefBase@VCSuspendedChild@FileSystemInterruptSource@@UIUnknown@@VCTRefBase_NoModuleL.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

FileSystemInterruptSource::CSuspendedChild *__fastcall FileSystemInterruptSource::CSuspendedChild::`vector deleting destructor'(
        FileSystemInterruptSource::CSuspendedChild *this,
        char a2)
{
  void *v4; // rcx

  v4 = (void *)*((_QWORD *)this + 3);
  if ( v4 )
    CoTaskMemFree(v4);
  *(_QWORD *)this = &CTRefBase<FileSystemInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
