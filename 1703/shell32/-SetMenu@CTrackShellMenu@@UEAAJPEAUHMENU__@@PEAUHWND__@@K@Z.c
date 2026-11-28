/*
 * XREFs of ?SetMenu@CTrackShellMenu@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x180494A30
 * Callers:
 *     ?SetMenu@CTrackShellMenu@@W7EAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x18011E7B0 (-SetMenu@CTrackShellMenu@@W7EAAJPEAUHMENU__@@PEAUHWND__@@K@Z.c)
 *     ?Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x180494690 (-Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTrackShellMenu::SetMenu(CTrackShellMenu *this, HMENU a2, HWND a3)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)this + 5);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, HMENU, HWND))(*(_QWORD *)v3 + 56LL))(v3, a2, a3);
  else
    return 2147500037LL;
}
