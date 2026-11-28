/*
 * XREFs of ?GetMenu@CTrackShellMenu@@UEAAJPEAPEAUHMENU__@@PEAPEAUHWND__@@PEAK@Z @ 0x18053B5A0
 * Callers:
 *     ?GetMenu@CTrackShellMenu@@W7EAAJPEAPEAUHMENU__@@PEAPEAUHWND__@@PEAK@Z @ 0x180184120 (-GetMenu@CTrackShellMenu@@W7EAAJPEAPEAUHMENU__@@PEAPEAUHWND__@@PEAK@Z.c)
 *     ?Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x18053BA20 (-Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTrackShellMenu::GetMenu(CTrackShellMenu *this, HMENU *a2, HWND *a3, unsigned int *a4)
{
  __int64 v4; // rdi

  v4 = *((_QWORD *)this + 5);
  if ( v4 )
    return (*(__int64 (__fastcall **)(_QWORD, HMENU *, HWND *, unsigned int *))(*(_QWORD *)v4 + 64LL))(
             *((_QWORD *)this + 5),
             a2,
             a3,
             a4);
  else
    return 2147500037LL;
}
