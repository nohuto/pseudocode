/*
 * XREFs of ?SetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800795D0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateRepeatDelayState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAX_N0@Z @ 0x180079890 (-UpdateRepeatDelayState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAX_N0@Z.c)
 *     ?UpdateWaitDelayState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAX_N0@Z @ 0x1800798D4 (-UpdateWaitDelayState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAX_N0@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSlowKeyBooleanSetting::SetValue(
        SystemSettings::DataModel::CSlowKeyBooleanSetting *this,
        bool a2)
{
  SystemSettings::DataModel::CFilterKeyboardSettingHelper *v2; // rcx

  v2 = (SystemSettings::DataModel::CFilterKeyboardSettingHelper *)*(unsigned int *)(*((_QWORD *)this + 12) + 24LL);
  if ( (_DWORD)v2 == 1 )
  {
    SystemSettings::DataModel::CFilterKeyboardSettingHelper::UpdateWaitDelayState(v2, a2, 0);
  }
  else if ( (_DWORD)v2 == 2 )
  {
    SystemSettings::DataModel::CFilterKeyboardSettingHelper::UpdateRepeatDelayState(v2, a2, 0);
  }
  return 0LL;
}
