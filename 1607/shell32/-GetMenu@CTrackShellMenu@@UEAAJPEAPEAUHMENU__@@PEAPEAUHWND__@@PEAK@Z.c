/*
 * XREFs of ?GetMenu@CTrackShellMenu@@UEAAJPEAPEAUHMENU__@@PEAPEAUHWND__@@PEAK@Z @ 0x180511360
 * Callers:
 *     ?GetMenu@CTrackShellMenu@@W7EAAJPEAPEAUHMENU__@@PEAPEAUHWND__@@PEAK@Z @ 0x1801C1750 (-GetMenu@CTrackShellMenu@@W7EAAJPEAPEAUHMENU__@@PEAPEAUHWND__@@PEAK@Z.c)
 *     ?Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x180511630 (-Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTrackShellMenu::GetMenu(CTrackShellMenu *this, HMENU *a2, HWND *a3, unsigned int *a4)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 5);
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64, HMENU *, HWND *, unsigned int *))(*(_QWORD *)v4 + 64LL))(v4, a2, a3, a4);
  else
    return 2147500037LL;
}
