/*
 * XREFs of ??_GCItemEventSink@@AEAAPEAXI@Z @ 0x18021F18C
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1800E9610 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CItemEventSink *__fastcall CItemEventSink::`scalar deleting destructor'(CItemEventSink *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 4);
  *(_QWORD *)this = &CItemEventSink::`vftable';
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  CZeroInitNew::operator delete(this);
  return this;
}
