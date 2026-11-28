/*
 * XREFs of ?SetGroupSubsetCount@CDefView@@UEAAJI@Z @ 0x1802AFC90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::SetGroupSubsetCount(CDefView *this, unsigned int a2)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 162) + 320LL))(*((_QWORD *)this + 162));
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 162) + 96LL))(*((_QWORD *)this + 162), a2);
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 162) + 72LL))(
    *((_QWORD *)this + 162),
    0x20000000LL,
    0x20000000LL);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 162) + 328LL))(*((_QWORD *)this + 162));
  return 0LL;
}
