/*
 * XREFs of ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x180474364
 * Callers:
 *     ?UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ @ 0x180475140 (-UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShouldForceDesktopMode@TabletModeController@@AEAA_NXZ @ 0x18007D6F4 (-ShouldForceDesktopMode@TabletModeController@@AEAA_NXZ.c)
 *     ?ForceDesktopMode@TabletModeController@@AEAAJXZ @ 0x180473ED8 (-ForceDesktopMode@TabletModeController@@AEAAJXZ.c)
 *     ?NotifyTabletModeAvailabilityChangeListeners@TabletModeController@@AEAAJ_N@Z @ 0x180474154 (-NotifyTabletModeAvailabilityChangeListeners@TabletModeController@@AEAAJ_N@Z.c)
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180474654 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x180476350 (-RemoveToast@TabletModeToast@@SAJXZ.c)
 *     ?TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180476FC8 (-TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 */

void __fastcall TabletModeController::OnTabletModeAvailabiltyUpdated(TabletModeController *this)
{
  HRESULT v2; // eax
  HRESULT v3; // eax
  unsigned int v4; // edx
  TabletModeController *v5; // rcx
  HRESULT v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  TabletModeController::NotifyTabletModeAvailabilityChangeListeners(this, this->m_tabletModeAvailable);
  if ( this->m_tabletModeAvailable && this->m_cachedModeTrigger == FORCED )
  {
    v2 = TabletModeController::SetModeInternal(this, TABLETMODESTATE_TABLETMODE, RESTORED);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2E6u,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        v2);
    v3 = TabletModeToast::RemoveToast();
    if ( v3 < 0 )
    {
      v4 = 745;
LABEL_12:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v4,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        v3);
    }
  }
  else if ( (unsigned __int8)TabletModeController::ShouldForceDesktopMode(this) )
  {
    v6 = TabletModeController::ForceDesktopMode(v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2EDu,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        v6);
    v3 = TabletModeToast_ShowToast(this->m_mode, FORCED);
    if ( v3 < 0 )
    {
      v4 = 750;
      goto LABEL_12;
    }
  }
}
