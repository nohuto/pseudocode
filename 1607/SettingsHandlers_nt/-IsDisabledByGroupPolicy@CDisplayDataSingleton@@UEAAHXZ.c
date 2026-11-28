/*
 * XREFs of ?IsDisabledByGroupPolicy@CDisplayDataSingleton@@UEAAHXZ @ 0x1800C0390
 * Callers:
 *     ?GetValue@CDisplayPageStatusHandler@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BE0E0 (-GetValue@CDisplayPageStatusHandler@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?get_IsEnabled@CDisplayMainMonitor@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C7240 (-get_IsEnabled@CDisplayMainMonitor@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CDisplayPageActionHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C72F0 (-get_IsEnabled@CDisplayPageActionHandler@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CDisplayResolution@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C7370 (-get_IsEnabled@CDisplayResolution@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CDisplayStereo@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C7460 (-get_IsEnabled@CDisplayStereo@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C74E0 (-get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@DisplayRotationLockBase@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D4350 (-get_IsEnabled@DisplayRotationLockBase@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDisplayDataSingleton::IsDisabledByGroupPolicy(CDisplayDataSingleton *this)
{
  return SHRestricted(REST_NODISPLAYCPL) != 0;
}
