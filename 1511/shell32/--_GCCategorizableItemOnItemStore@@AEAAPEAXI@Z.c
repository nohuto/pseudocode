/*
 * XREFs of ??_GCCategorizableItemOnItemStore@@AEAAPEAXI@Z @ 0x1802589AC
 * Callers:
 *     ?Release@CCategorizableItemOnItemStore@@UEAAKXZ @ 0x18025B410 (-Release@CCategorizableItemOnItemStore@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CCategorizableItemOnItemStore *__fastcall CCategorizableItemOnItemStore::`scalar deleting destructor'(
        CCategorizableItemOnItemStore *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 3);
  *(_QWORD *)this = &CCategorizableItemOnItemStore::`vftable';
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
  CZeroInitNew::operator delete(this);
  return this;
}
