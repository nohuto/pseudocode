/*
 * XREFs of ?ArePathsChanged@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BBD70
 * Callers:
 *     ?GetValue@CDisplayPageStatusHandler@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BE0E0 (-GetValue@CDisplayPageStatusHandler@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?SetValue@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800C31B0 (-SetValue@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?get_IsEnabled@CDisplayResolution@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C7370 (-get_IsEnabled@CDisplayResolution@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C74E0 (-get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayDataSingleton::ArePathsChanged(CDisplayDataSingleton *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 304LL))(*((_QWORD *)this + 31));
}
