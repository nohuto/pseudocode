/*
 * XREFs of ?DispatchEvent@CFilterDispatchEvent@@UEAAXXZ @ 0x18044D5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CFilterDispatchEvent::DispatchEvent(CFilterDispatchEvent *this)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 1) + 24LL))(
    *((_QWORD *)this + 1),
    *((_QWORD *)this + 2),
    (char *)this + 24);
}
