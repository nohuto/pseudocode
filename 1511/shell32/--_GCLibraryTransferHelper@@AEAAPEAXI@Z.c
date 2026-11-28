/*
 * XREFs of ??_GCLibraryTransferHelper@@AEAAPEAXI@Z @ 0x18048882C
 * Callers:
 *     ?Release@CLibraryTransferHelper@@UEAAKXZ @ 0x1804895D0 (-Release@CLibraryTransferHelper@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CLibraryTransferHelper *__fastcall CLibraryTransferHelper::`scalar deleting destructor'(CLibraryTransferHelper *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 2);
  *(_QWORD *)this = &CLibraryTransferHelper::`vftable';
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  CZeroInitNew::operator delete(this);
  return this;
}
