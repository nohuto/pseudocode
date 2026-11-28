/*
 * XREFs of ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DF56C
 * Callers:
 *     ?GetInternalPanelViewIndex@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BD0D0 (-GetInternalPanelViewIndex@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?GetPossibleValues@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800BD170 (-GetPossibleValues@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPrimaryViewIndex@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BD560 (-GetPrimaryViewIndex@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?GetValue@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800BE3E0 (-GetValue@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BE710 (-GetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@.c)
 *     ?IsViewActive@CDisplayDataSingleton@@UEAA_NH_N@Z @ 0x1800C0900 (-IsViewActive@CDisplayDataSingleton@@UEAA_NH_N@Z.c)
 *     ?get_IsEnabled@CDisplayMainMonitor@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C7240 (-get_IsEnabled@CDisplayMainMonitor@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CDisplayResolution@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C7370 (-get_IsEnabled@CDisplayResolution@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C74E0 (-get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800D9830 (-GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 *     ?GetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@H@Z @ 0x1800DA410 (-GetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@H@Z.c)
 *     ?GetViewType@CDisplayData@@UEAA?AW4DISPLAYSOURCETYPE@@H@Z @ 0x1800DA770 (-GetViewType@CDisplayData@@UEAA-AW4DISPLAYSOURCETYPE@@H@Z.c)
 *     ?IsAdvancedSettingsAvailable@CDisplayData@@UEAAHH@Z @ 0x1800DA7F0 (-IsAdvancedSettingsAvailable@CDisplayData@@UEAAHH@Z.c)
 *     ?IsPrimaryView@CDisplayData@@QEAA_NH@Z @ 0x1800DA9B8 (-IsPrimaryView@CDisplayData@@QEAA_NH@Z.c)
 *     ?SetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@@Z @ 0x1800DBA60 (-SetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@@Z.c)
 *     ?_GetLegacyViewOptions@CDisplayData@@AEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800DE47C (-_GetLegacyViewOptions@CDisplayData@@AEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800DED78 (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 *     ?_IsPathActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DF21C (-_IsPathActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     DPA_GetPtr @ 0x180290B90 (DPA_GetPtr.c)
 */

bool __fastcall CDisplayData::_IsViewActive(HDPA *this, int a2, unsigned __int8 a3)
{
  PVOID Ptr; // rax
  struct _ViewData *v7; // rax

  if ( *((_BYTE *)this + 19) )
  {
    Ptr = g_pfn_DPA_GetPtr(this[19], a2);
    return (*(unsigned int (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 80LL))(Ptr, a3) != 0;
  }
  else
  {
    v7 = CDisplayData::_ViewDataFromViewIndex((CDisplayData *)this, a2);
    return CDisplayData::_IsPathActive((CDisplayData *)this, *((_DWORD *)v7 + 3), a3);
  }
}
