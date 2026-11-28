/*
 * XREFs of ??_GCDisplayNameRemapTransferSource@@QEAAPEAXI@Z @ 0x1802982F8
 * Callers:
 *     ?Release@CDisplayNameRemapTransferSource@@UEAAKXZ @ 0x180299550 (-Release@CDisplayNameRemapTransferSource@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CDisplayNameRemapTransferSource *__fastcall CDisplayNameRemapTransferSource::`scalar deleting destructor'(
        CDisplayNameRemapTransferSource *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 2);
  *(_QWORD *)this = &CDisplayNameRemapTransferSource::`vftable';
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
  CZeroInitNew::operator delete(this);
  return this;
}
