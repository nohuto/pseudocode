/*
 * XREFs of ??_GCMergedFldrDropTarget@@AEAAPEAXI@Z @ 0x1802F02F0
 * Callers:
 *     ?Release@CMergedFldrDropTarget@@UEAAKXZ @ 0x1802F3480 (-Release@CMergedFldrDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CMergedFldrDropTarget *__fastcall CMergedFldrDropTarget::`scalar deleting destructor'(CMergedFldrDropTarget *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 3);
  *(_QWORD *)this = &CMergedFldrDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CMergedFldrDropTarget::`vftable'{for `IObjectWithSite'};
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  CZeroInitNew::operator delete(this);
  return this;
}
