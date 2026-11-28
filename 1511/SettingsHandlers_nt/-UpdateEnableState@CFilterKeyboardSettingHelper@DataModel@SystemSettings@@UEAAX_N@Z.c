/*
 * XREFs of ?UpdateEnableState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@UEAAX_N@Z @ 0x1800335C0
 * Callers:
 *     ?SetValue@CFilterKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180032F70 (-SetValue@CFilterKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CFilterKeyboardSettingHelper::UpdateEnableState(
        SystemSettings::DataModel::CFilterKeyboardSettingHelper *this,
        bool a2)
{
  *((_DWORD *)this + 44) = 24;
  SystemParametersInfoW(0x32u, 0x18u, (char *)this + 176, 0);
  SystemSettings::DataModel::CKeyboardSettingHelper::UpdateEnableState(this, a2);
}
