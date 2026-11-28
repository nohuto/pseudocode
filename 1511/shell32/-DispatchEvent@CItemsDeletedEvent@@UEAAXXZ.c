/*
 * XREFs of ?DispatchEvent@CItemsDeletedEvent@@UEAAXXZ @ 0x18044D890
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CItemsDeletedEvent::DispatchEvent(CItemsDeletedEvent *this)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))(**((_QWORD **)this + 1) + 56LL))(
    *((_QWORD *)this + 1),
    *((unsigned int *)this + 4),
    *((unsigned int *)this + 5),
    *((unsigned int *)this + 6),
    *((_DWORD *)this + 7));
}
