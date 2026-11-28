/*
 * XREFs of ?IsInternalDisplay@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800C3CB0
 * Callers:
 *     ?get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CBDA0 (-get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@DisplayAutoBrightness@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CE720 (-get_IsEnabled@DisplayAutoBrightness@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@DisplayBrightness@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CE790 (-get_IsEnabled@DisplayBrightness@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800CF060 (-GetValue@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CF390 (-get_IsEnabled@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetViewCount@CDisplayDataSingleton@@UEAAHXZ @ 0x1800C20B0 (-GetViewCount@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?IsInternalDisplay@CDisplayData@@QEAA_NH@Z @ 0x1800D54B0 (-IsInternalDisplay@CDisplayData@@QEAA_NH@Z.c)
 */

char __fastcall CDisplayDataSingleton::IsInternalDisplay(CDisplayDataSingleton *this)
{
  char v1; // bl

  v1 = 1;
  if ( (int)CDisplayDataSingleton::GetViewCount((CDisplayDataSingleton *)&g_DisplayDataSingleton) > 0 )
    return CDisplayData::IsInternalDisplay(qword_1803A1BC8, dword_1803A1BD4);
  return v1;
}
