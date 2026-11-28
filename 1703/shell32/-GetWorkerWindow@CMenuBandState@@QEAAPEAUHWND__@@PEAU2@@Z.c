/*
 * XREFs of ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x180017EF4
 * Callers:
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x180017D08 (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18002D520 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ @ 0x1804A5CF0 (-GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ.c)
 *     ?GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x1804A5D60 (-GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DeleteItem@CMenuSFToolbar@@MEAAJH@Z @ 0x1804A7940 (-_DeleteItem@CMenuSFToolbar@@MEAAJH@Z.c)
 *     ?_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z @ 0x1804A8B70 (-_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z.c)
 * Callees:
 *     <none>
 */

HWND __fastcall CMenuBandState::GetWorkerWindow(CMenuBandState *this, HWND a2)
{
  HWND v3; // rcx
  HWND Ancestor; // rax

  v3 = (HWND)*((_QWORD *)this + 4);
  if ( !v3 )
    return 0LL;
  if ( !*((_QWORD *)this + 7) )
  {
    Ancestor = GetAncestor(v3, 2u);
    *((_QWORD *)this + 7) = SHCreateWorkerWindowW(HiddenWndProc, Ancestor, 128LL, 0x80000000LL, 0LL, Ancestor);
  }
  return (HWND)*((_QWORD *)this + 7);
}
