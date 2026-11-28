/*
 * XREFs of ?SetCurrentFolderFlags@CDefView@@UEAAJKK@Z @ 0x18014E110
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1802B911C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::SetCurrentFolderFlags(CDefView *this, unsigned int a2, unsigned int a3)
{
  *((_DWORD *)this + 340) |= a2;
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 162) + 72LL))(*((_QWORD *)this + 162), a2, a3);
  return 0LL;
}
