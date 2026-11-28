/*
 * XREFs of ?get_IsEnabled@DisplayRotationLockBase@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D4350
 * Callers:
 *     ?get_IsEnabled@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D43A0 (-get_IsEnabled@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetRotationLockState@@YA?AURotationLockState@@XZ @ 0x1800BD80C (-GetRotationLockState@@YA-AURotationLockState@@XZ.c)
 *     ?IsDisabledByGroupPolicy@CDisplayDataSingleton@@UEAAHXZ @ 0x1800C0390 (-IsDisabledByGroupPolicy@CDisplayDataSingleton@@UEAAHXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayRotationLockBase::get_IsEnabled(
        SystemSettings::DataModel::DisplayRotationLockBase *this,
        bool *a2)
{
  bool v3; // bl
  char v5; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( !CDisplayDataSingleton::IsDisabledByGroupPolicy((CDisplayDataSingleton *)&g_DisplayDataSingleton) )
    v3 = HIBYTE(*(_WORD *)GetRotationLockState((__int64)&v5)) != 0;
  *a2 = v3;
  return 0LL;
}
