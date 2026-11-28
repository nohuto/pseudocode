/*
 * XREFs of ?Done@CWakeUI@@UEAAXXZ @ 0x18048AC20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CWakeUI::Done(CWakeUI *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 9);
  *((_DWORD *)this + 14) = 0;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 296LL))(v1);
}
