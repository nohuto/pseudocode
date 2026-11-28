/*
 * XREFs of ??_GCEnumOleUndoUnit@@AEAAPEAXI@Z @ 0x1802BD3AC
 * Callers:
 *     ?Release@CEnumOleUndoUnit@@UEAAKXZ @ 0x1802BEA70 (-Release@CEnumOleUndoUnit@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CEnumOleUndoUnit *__fastcall CEnumOleUndoUnit::`scalar deleting destructor'(CEnumOleUndoUnit *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 3);
  *(_QWORD *)this = &CEnumOleUndoUnit::`vftable';
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  CZeroInitNew::operator delete(this);
  return this;
}
