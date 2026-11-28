/*
 * XREFs of ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x18053AD04
 * Callers:
 *     ?UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ @ 0x18053B184 (-UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ.c)
 * Callees:
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18001C100 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x180044A10 (-RemoveToast@TabletModeToast@@SAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShouldForceDesktopMode@TabletModeController@@AEAA_NXZ @ 0x180106EF0 (-ShouldForceDesktopMode@TabletModeController@@AEAA_NXZ.c)
 *     ?ForceDesktopMode@TabletModeController@@AEAAJXZ @ 0x18053AA30 (-ForceDesktopMode@TabletModeController@@AEAAJXZ.c)
 *     ?NotifyTabletModeAvailabilityChangeListeners@TabletModeController@@AEAAJ_N@Z @ 0x18053AC48 (-NotifyTabletModeAvailabilityChangeListeners@TabletModeController@@AEAAJ_N@Z.c)
 *     ?TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18053CF00 (-TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 */

void __fastcall TabletModeController::OnTabletModeAvailabiltyUpdated(TabletModeController *this)
{
  int v2; // eax
  int v3; // eax
  __int64 v4; // rdx
  TabletModeController *v5; // rcx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  TabletModeController::NotifyTabletModeAvailabilityChangeListeners(this, *((_BYTE *)this + 640));
  if ( *((_BYTE *)this + 640) && *((_DWORD *)this + 174) == 5 )
  {
    v2 = TabletModeController::SetModeInternal((__int64)this, 1, 6);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2BF,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v2);
    v3 = TabletModeToast::RemoveToast();
    if ( v3 < 0 )
    {
      v4 = 706LL;
LABEL_12:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v4,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v3);
    }
  }
  else if ( (unsigned __int8)TabletModeController::ShouldForceDesktopMode(this) )
  {
    v6 = TabletModeController::ForceDesktopMode(v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2C6,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v6);
    v3 = TabletModeToast_ShowToast(*((unsigned int *)this + 40));
    if ( v3 < 0 )
    {
      v4 = 711LL;
      goto LABEL_12;
    }
  }
}
