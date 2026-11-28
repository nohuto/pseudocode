/*
 * XREFs of ??_GCFileInUseWrapper@@AEAAPEAXI@Z @ 0x1803E63D4
 * Callers:
 *     ?Release@CFileInUseWrapper@@UEAAKXZ @ 0x1803E6DC0 (-Release@CFileInUseWrapper@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CFileInUseWrapper *__fastcall CFileInUseWrapper::`scalar deleting destructor'(CFileInUseWrapper *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 2);
  *(_QWORD *)this = &CFileInUseWrapper::`vftable';
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  CZeroInitNew::operator delete(this);
  return this;
}
