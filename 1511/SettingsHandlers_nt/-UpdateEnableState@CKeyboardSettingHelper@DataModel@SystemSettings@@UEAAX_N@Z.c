/*
 * XREFs of ?UpdateEnableState@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAX_N@Z @ 0x180033610
 * Callers:
 *     ?SetValue@CStickyKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180033340 (-SetValue@CStickyKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetValue@CToggleKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800333A0 (-SetValue@CToggleKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?UpdateEnableState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@UEAAX_N@Z @ 0x1800335C0 (-UpdateEnableState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@UEAAX_N@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e77185c5b16da61f0b06adf889b14092_@@@Z @ 0x1801B38E8 (--$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@-$CSingletonHelper@W4CallbackType@DataMo.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardSettingHelper::UpdateEnableState(
        SystemSettings::DataModel::CKeyboardSettingHelper *this,
        char a2)
{
  int *v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 168) != a2 )
  {
    v3 = 0;
    *((_BYTE *)this + 168) = a2;
    v2 = &v3;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Notify<_lambda_e77185c5b16da61f0b06adf889b14092_>(
      this,
      &v2);
  }
}
