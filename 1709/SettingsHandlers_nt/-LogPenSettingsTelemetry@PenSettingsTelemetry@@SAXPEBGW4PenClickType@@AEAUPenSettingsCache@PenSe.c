/*
 * XREFs of ?LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x180196974
 * Callers:
 *     ?SetPathToDesktopApp@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@AEAAJAEAV?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@@Z @ 0x180194C1C (-SetPathToDesktopApp@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@AEAAJAEAV-$ComPtr@U.c)
 *     ?SetValue@DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x180194DD0 (-SetValue@DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180194E60 (-SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation.c)
 *     ?SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801950D0 (-SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Fo.c)
 * Callees:
 *     ?LogPenSettingsTelemetrySingleClick@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x180196A6C (-LogPenSettingsTelemetrySingleClick@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSetting.c)
 */

void __fastcall PenSettingsTelemetry::LogPenSettingsTelemetry(
        const unsigned __int16 *a1,
        int a2,
        struct SystemSettings::PenSettings::PenSettingsCache *a3)
{
  int v3; // edx
  int v4; // edx

  v3 = a2 - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
        PenSettingsTelemetry::LogPenSettingsTelemetryLongPress(a1, a3);
    }
    else
    {
      PenSettingsTelemetry::LogPenSettingsTelemetryDoubleClick(a1, a3);
    }
  }
  else
  {
    PenSettingsTelemetry::LogPenSettingsTelemetrySingleClick(a1, a3);
  }
}
