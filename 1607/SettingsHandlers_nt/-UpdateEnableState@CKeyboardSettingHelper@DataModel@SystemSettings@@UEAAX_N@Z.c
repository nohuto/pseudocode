/*
 * XREFs of ?UpdateEnableState@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAX_N@Z @ 0x1800687A0
 * Callers:
 *     ?SetValue@CStickyKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800684D0 (-SetValue@CStickyKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetValue@CToggleKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180068530 (-SetValue@CToggleKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?UpdateEnableState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@UEAAX_N@Z @ 0x180068750 (-UpdateEnableState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@UEAAX_N@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18005DCA4 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardSettingHelper::UpdateEnableState(
        SystemSettings::DataModel::CKeyboardSettingHelper *this,
        char a2)
{
  unsigned int *v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 168) != a2 )
  {
    v3 = 0;
    *((_BYTE *)this + 168) = a2;
    v2 = (unsigned int *)&v3;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      (__int64)this,
      &v2);
  }
}
