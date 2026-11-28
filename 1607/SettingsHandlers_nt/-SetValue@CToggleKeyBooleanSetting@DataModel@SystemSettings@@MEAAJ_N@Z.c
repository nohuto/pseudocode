/*
 * XREFs of ?SetValue@CToggleKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180068530
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateEnableState@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAX_N@Z @ 0x1800687A0 (-UpdateEnableState@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAX_N@Z.c)
 *     ?SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18006CA90 (-SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CToggleKeyBooleanSetting::SetValue(
        SystemSettings::DataModel::CToggleKeyBooleanSetting *this,
        bool a2)
{
  int v4; // ebx

  v4 = SystemSettings::DataModel::CAccSPIBooleanSetting::SetValue(this, a2);
  if ( v4 >= 0 && *(_DWORD *)(*((_QWORD *)this + 10) + 36LL) == 1 )
    SystemSettings::DataModel::CKeyboardSettingHelper::UpdateEnableState(
      (SystemSettings::DataModel::CKeyboardSettingHelper *)&unk_18044C860,
      a2);
  return (unsigned int)v4;
}
