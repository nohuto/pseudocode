/*
 * XREFs of ??_GCStreamWithLayoutType@@AEAAPEAXI@Z @ 0x1800BBD1C
 * Callers:
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x1800BBE50 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CStreamWithLayoutType *__fastcall CStreamWithLayoutType::`scalar deleting destructor'(CStreamWithLayoutType *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 3);
  *(_QWORD *)this = &CStreamWithLayoutType::`vftable'{for `IStream'};
  *((_QWORD *)this + 1) = &CStreamWithLayoutType::`vftable'{for `ILayoutType'};
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  CZeroInitNew::operator delete(this);
  return this;
}
