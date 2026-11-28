/*
 * XREFs of ?ResizeMenuBar@CMenuBand@@QEAAXXZ @ 0x180054FA8
 * Callers:
 *     ?ChangeInitFlags@CMenuBand@@UEAAJKK@Z @ 0x180053C80 (-ChangeInitFlags@CMenuBand@@UEAAJKK@Z.c)
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180055070 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ @ 0x180056390 (-_FillToolbar@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x18051511C (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 *     ?_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ @ 0x1805273E0 (-_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x1805288E0 (-HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z.c)
 *     ?v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1805299B0 (-v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?_BandInfoChanged@CToolBand@@IEAAJXZ @ 0x180056EF0 (-_BandInfoChanged@CToolBand@@IEAAJXZ.c)
 *     ?_UpdateButtons@CMenuBand@@AEAAXH@Z @ 0x1805156AC (-_UpdateButtons@CMenuBand@@AEAAXH@Z.c)
 */

void __fastcall CMenuBand::ResizeMenuBar(CMenuBand *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 84);
  if ( (v1 & 0x20000) != 0 )
  {
    if ( (v1 & 0x10000) != 0 )
    {
      CMenuBand::_UpdateButtons(this, 0);
      IUnknown_QueryServiceExec(*((_QWORD *)this + 1), &SID_SMenuPopup, &CGID_MENUDESKBAR, 2LL, 0, 0LL, 0LL);
    }
    else
    {
      CToolBand::_BandInfoChanged(this);
    }
  }
}
