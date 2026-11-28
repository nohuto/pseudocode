/*
 * XREFs of ?IsDisplaySettingsTH2Enabled@@YA_NXZ @ 0x1800C3BE4
 * Callers:
 *     ?GetPossibleValues@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800C0090 (-GetPossibleValues@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800C17E0 (-GetValue@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C1D00 (-GetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@.c)
 *     ?SetSelectedView@CDisplayDataSingleton@@UEAAXH@Z @ 0x1800C6A20 (-SetSelectedView@CDisplayDataSingleton@@UEAAXH@Z.c)
 *     ?get_IsApplicable@CDisplayMonitors@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CB620 (-get_IsApplicable@CDisplayMonitors@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@DisplayDPIOverride@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CB970 (-get_IsApplicable@DisplayDPIOverride@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@DisplayPendingWin8DpiChangeWarning@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CB9D0 (-get_IsApplicable@DisplayPendingWin8DpiChangeWarning@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D1360 (-get_IsApplicable@DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@DisplayMonitorCollection@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D1420 (-get_IsApplicable@DisplayMonitorCollection@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@DisplayScalingSignoutWarning@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D1440 (-get_IsApplicable@DisplayScalingSignoutWarning@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ??0DisplayMonitorCollection@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z @ 0x1800D19B0 (--0DisplayMonitorCollection@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z.c)
 *     ??1DisplayMonitorCollection@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D1B24 (--1DisplayMonitorCollection@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

char IsDisplaySettingsTH2Enabled(void)
{
  int v0; // eax
  char v1; // bl
  DWORD v3; // [rsp+50h] [rbp+8h] BYREF
  DWORD v4; // [rsp+58h] [rbp+10h] BYREF
  int v5; // [rsp+60h] [rbp+18h] BYREF

  v0 = `IsDisplaySettingsTH2Enabled'::`2'::s_shouldUse;
  v1 = 1;
  if ( `IsDisplaySettingsTH2Enabled'::`2'::s_shouldUse )
  {
LABEL_7:
    if ( v0 == 1 )
      return v1;
    return 0;
  }
  v4 = 0;
  v3 = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
         L"DisplaySettingsTH2",
         0x10010u,
         &v4,
         &v5,
         &v3) )
  {
    v0 = 1;
    `IsDisplaySettingsTH2Enabled'::`2'::s_shouldUse = 1;
    goto LABEL_7;
  }
  if ( v5 != 1 )
  {
    `IsDisplaySettingsTH2Enabled'::`2'::s_shouldUse = 2;
    return 0;
  }
  `IsDisplaySettingsTH2Enabled'::`2'::s_shouldUse = 1;
  return v1;
}
