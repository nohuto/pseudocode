/*
 * XREFs of ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DA1E4
 * Callers:
 *     ?GetPossibleValues@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800C0090 (-GetPossibleValues@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CDisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C0EE0 (-GetValue@CDisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800C17E0 (-GetValue@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C1D00 (-GetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@.c)
 *     ?IsViewActive@CDisplayDataSingleton@@UEAA_NH_N@Z @ 0x1800C41D0 (-IsViewActive@CDisplayDataSingleton@@UEAA_NH_N@Z.c)
 *     ?SetSelectedView@CDisplayDataSingleton@@UEAAXH@Z @ 0x1800C6A20 (-SetSelectedView@CDisplayDataSingleton@@UEAAXH@Z.c)
 *     ?get_IsEnabled@CDisplayMainMonitor@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CBAB0 (-get_IsEnabled@CDisplayMainMonitor@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CDisplayResolution@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CBBF0 (-get_IsEnabled@CDisplayResolution@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CBDA0 (-get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800D4390 (-GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 *     ?GetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@H@Z @ 0x1800D4FB0 (-GetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@H@Z.c)
 *     ?GetViewType@CDisplayData@@UEAA?AW4DISPLAYSOURCETYPE@@H@Z @ 0x1800D5370 (-GetViewType@CDisplayData@@UEAA-AW4DISPLAYSOURCETYPE@@H@Z.c)
 *     ?IsAdvancedSettingsAvailable@CDisplayData@@UEAAHH@Z @ 0x1800D5400 (-IsAdvancedSettingsAvailable@CDisplayData@@UEAAHH@Z.c)
 *     ?IsPrimaryView@CDisplayData@@QEAA_NH@Z @ 0x1800D55CC (-IsPrimaryView@CDisplayData@@QEAA_NH@Z.c)
 *     ?SetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@@Z @ 0x1800D6730 (-SetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@@Z.c)
 *     ?_GetLegacyViewOptions@CDisplayData@@AEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800D90E4 (-_GetLegacyViewOptions@CDisplayData@@AEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_IsPathActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800D9E6C (-_IsPathActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800DB34C (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 *     DPA_GetPtr @ 0x18021DC70 (DPA_GetPtr.c)
 */

bool __fastcall CDisplayData::_IsViewActive(HDPA *this, int a2, unsigned __int8 a3)
{
  PVOID Ptr; // rsi
  struct _ViewData *v7; // rax

  if ( *((_BYTE *)this + 18) )
  {
    Ptr = g_pfn_DPA_GetPtr(this[19], a2);
    return (*(unsigned int (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 80LL))(Ptr, a3) != 0;
  }
  else
  {
    v7 = CDisplayData::_ViewDataFromViewIndex((CDisplayData *)this, a2, a3);
    return CDisplayData::_IsPathActive((CDisplayData *)this, *((_DWORD *)v7 + 3), a3);
  }
}
