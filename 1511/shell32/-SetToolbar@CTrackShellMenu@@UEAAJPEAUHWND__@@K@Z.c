/*
 * XREFs of ?SetToolbar@CTrackShellMenu@@UEAAJPEAUHWND__@@K@Z @ 0x18053C3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTrackShellMenu::SetToolbar(CTrackShellMenu *this, HWND a2, unsigned int a3)
{
  __int64 v3; // rdi

  v3 = *((_QWORD *)this + 5);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD))(*(_QWORD *)v3 + 104LL))(*((_QWORD *)this + 5), a2, a3);
  else
    return 2147500033LL;
}
