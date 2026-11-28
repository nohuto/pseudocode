/*
 * XREFs of ?SetValue@CFilterKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18007B260
 * Callers:
 *     <none>
 * Callees:
 *     ?SetFlagValue@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJK_N@Z @ 0x18007B0EC (-SetFlagValue@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJK_N@Z.c)
 *     ?UpdateEnableState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@UEAAX_N@Z @ 0x18007B5A0 (-UpdateEnableState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@UEAAX_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFilterKeyBooleanSetting::SetValue(
        SystemSettings::DataModel::CFilterKeyBooleanSetting *this,
        char a2)
{
  int v4; // ebx

  v4 = SystemSettings::DataModel::CFilterKeyboardSettingHelper::SetFlagValue(
         this,
         *(_DWORD *)(*((_QWORD *)this + 10) + 36LL),
         a2);
  if ( v4 >= 0 && *(_DWORD *)(*((_QWORD *)this + 10) + 36LL) == 1 )
    SystemSettings::DataModel::CFilterKeyboardSettingHelper::UpdateEnableState(
      (SystemSettings::DataModel::CFilterKeyboardSettingHelper *)&qword_180403C00,
      a2);
  return (unsigned int)v4;
}
