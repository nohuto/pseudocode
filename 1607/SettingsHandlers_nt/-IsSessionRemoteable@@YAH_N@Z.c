/*
 * XREFs of ?IsSessionRemoteable@@YAH_N@Z @ 0x1800C0590
 * Callers:
 *     ?GetValue@CDisplayPageStatusHandler@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BE0E0 (-GetValue@CDisplayPageStatusHandler@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?get_IsEnabled@CDisplayMainMonitor@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C7240 (-get_IsEnabled@CDisplayMainMonitor@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CDisplayPageActionHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C72F0 (-get_IsEnabled@CDisplayPageActionHandler@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CDisplayResolution@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C7370 (-get_IsEnabled@CDisplayResolution@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CDisplayStereo@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C7460 (-get_IsEnabled@CDisplayStereo@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C74E0 (-get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@DisplayAutoBrightness@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CADC0 (-get_IsEnabled@DisplayAutoBrightness@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@DisplayBrightness@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CAE60 (-get_IsEnabled@DisplayBrightness@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?LoadDataEx@CDisplayData@@QEAAJPEA_N@Z @ 0x1800DAB28 (-LoadDataEx@CDisplayData@@QEAAJPEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsSessionRemoteable()
{
  unsigned int v0; // ebx
  char v2; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v2 = 0;
  WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, &v2);
  if ( v2 )
  {
    v0 = 1;
    `IsSessionRemoteable'::`2'::s_fTSSession = 1;
  }
  else
  {
    `IsSessionRemoteable'::`2'::s_fTSSession = 2;
  }
  return v0;
}
