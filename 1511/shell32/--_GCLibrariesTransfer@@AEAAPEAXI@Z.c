/*
 * XREFs of ??_GCLibrariesTransfer@@AEAAPEAXI@Z @ 0x1804887D4
 * Callers:
 *     ?Release@CLibrariesTransfer@@UEAAKXZ @ 0x1804895A0 (-Release@CLibrariesTransfer@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CLibrariesTransfer *__fastcall CLibrariesTransfer::`scalar deleting destructor'(CLibrariesTransfer *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 2);
  *(_QWORD *)this = &CLibrariesTransfer::`vftable';
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  CZeroInitNew::operator delete(this);
  return this;
}
