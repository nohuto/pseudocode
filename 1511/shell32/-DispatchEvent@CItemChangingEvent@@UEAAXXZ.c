/*
 * XREFs of ?DispatchEvent@CItemChangingEvent@@UEAAXXZ @ 0x18044D740
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CItemChangingEvent::DispatchEvent(CItemChangingEvent *this)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 1) + 32LL))(
    *((_QWORD *)this + 1),
    *((unsigned int *)this + 6),
    *((_QWORD *)this + 2));
}
