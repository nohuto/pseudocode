/*
 * XREFs of ?IsInternalDisplay@CDisplayDataSingleton@@UEAA_NXZ @ 0x1800C03C0
 * Callers:
 *     ?get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C74E0 (-get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800D4070 (-GetValue@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D43A0 (-get_IsEnabled@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetViewCount@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BEAB0 (-GetViewCount@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?IsInternalDisplay@CDisplayData@@QEAA_NH@Z @ 0x1800DA8A0 (-IsInternalDisplay@CDisplayData@@QEAA_NH@Z.c)
 */

char __fastcall CDisplayDataSingleton::IsInternalDisplay(CDisplayDataSingleton *this)
{
  char v2; // bl

  v2 = 1;
  if ( (int)CDisplayDataSingleton::GetViewCount(this) > 0 )
    return CDisplayData::IsInternalDisplay(*((CDisplayData **)this + 31), *((_DWORD *)this + 65));
  return v2;
}
