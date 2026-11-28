/*
 * XREFs of ?DispatchEvent@CCollectionCancelEvent@@UEAAXXZ @ 0x18044D560
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CCollectionCancelEvent::DispatchEvent(CCollectionCancelEvent *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 88LL))(*((_QWORD *)this + 1));
}
