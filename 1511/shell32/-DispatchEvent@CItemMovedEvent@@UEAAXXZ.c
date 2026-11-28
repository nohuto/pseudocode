/*
 * XREFs of ?DispatchEvent@CItemMovedEvent@@UEAAXXZ @ 0x18044D790
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CItemMovedEvent::DispatchEvent(CItemMovedEvent *this)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 1) + 64LL))(
    *((_QWORD *)this + 1),
    *((_QWORD *)this + 2),
    *((_QWORD *)this + 3));
}
