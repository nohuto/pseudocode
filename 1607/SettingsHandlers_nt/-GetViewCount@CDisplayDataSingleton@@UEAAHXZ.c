/*
 * XREFs of ?GetViewCount@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BEAB0
 * Callers:
 *     ?GetDpiOverrideRange@CDisplayDataSingleton@@UEAAJPEAU_DPI_OVERRIDE_RANGE@@@Z @ 0x1800BD010 (-GetDpiOverrideRange@CDisplayDataSingleton@@UEAAJPEAU_DPI_OVERRIDE_RANGE@@@Z.c)
 *     ?GetInternalPanelViewIndex@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BD0D0 (-GetInternalPanelViewIndex@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?GetPrimaryViewIndex@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BD560 (-GetPrimaryViewIndex@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?GetViewTargetCount@CDisplayDataSingleton@@UEAAHH@Z @ 0x1800BEB90 (-GetViewTargetCount@CDisplayDataSingleton@@UEAAHH@Z.c)
 *     ?IsInternalDisplay@CDisplayDataSingleton@@UEAA_NXZ @ 0x1800C03C0 (-IsInternalDisplay@CDisplayDataSingleton@@UEAA_NXZ.c)
 *     ?_FillIcmMonitorInfoList@CDisplayDataSingleton@@AEAAXXZ @ 0x1800C56E8 (-_FillIcmMonitorInfoList@CDisplayDataSingleton@@AEAAXXZ.c)
 *     ?_SetSelectedViewNoNotify@CDisplayDataSingleton@@AEAAXH@Z @ 0x1800C62A8 (-_SetSelectedViewNoNotify@CDisplayDataSingleton@@AEAAXH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDisplayDataSingleton::GetViewCount(CDisplayDataSingleton *this)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 31);
  result = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 64LL))(v1);
  return result;
}
