/*
 * XREFs of ?IsWindowOwner@CMenuSite@@UEAAJPEAUHWND__@@@Z @ 0x18053C7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

_BOOL8 __fastcall CMenuSite::IsWindowOwner(CMenuSite *this, HWND a2)
{
  __int64 v2; // rdi
  _BOOL8 result; // rax

  result = 0;
  if ( *((HWND *)this + 3) != a2 )
  {
    v2 = *((_QWORD *)this + 7);
    if ( !v2 || (*(unsigned int (__fastcall **)(_QWORD, HWND))(*(_QWORD *)v2 + 32LL))(*((_QWORD *)this + 7), a2) == 1 )
      return 1;
  }
  return result;
}
