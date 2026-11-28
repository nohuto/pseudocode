/*
 * XREFs of ?HandleNotification@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@UEAAX_N@Z @ 0x180172F10
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$_Notify@V_lambda_3c53da5324a391d7e8a5e4279d65a0c4_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_3c53da5324a391d7e8a5e4279d65a0c4_@@@Z @ 0x180170B08 (--$_Notify@V_lambda_3c53da5324a391d7e8a5e4279d65a0c4_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?_SetSetting@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@AEAAJK@Z @ 0x180173FF0 (-_SetSetting@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@AEAAJK@Z.c)
 */

void __fastcall SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory::HandleNotification(
        SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory *this,
        char a2)
{
  int v3; // [rsp+38h] [rbp+10h] BYREF
  unsigned int *v4; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 )
  {
    *((_DWORD *)this + 8) = 2;
    SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory::_SetSetting(this, 2u);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this - 23, L"Value");
    v3 = 2;
    v4 = (unsigned int *)&v3;
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_3c53da5324a391d7e8a5e4279d65a0c4_>(
      (__int64)&SystemSettings::Personalization::g_welcomeBackgroundSingleton,
      &v4);
  }
}
