/*
 * XREFs of ?UpdateWaitDelayState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAX_N0@Z @ 0x18007B684
 * Callers:
 *     ?GetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x18007AD00 (-GetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?SetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18007B380 (-SetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x18019A988 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 */

void __fastcall SystemSettings::DataModel::CFilterKeyboardSettingHelper::UpdateWaitDelayState(
        SystemSettings::DataModel::CFilterKeyboardSettingHelper *this,
        char a2,
        char a3)
{
  int *v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = (int *)this;
  if ( HIBYTE(word_180403CA8) != a2 || a3 )
  {
    HIBYTE(word_180403CA8) = a2;
    v3 = &v4;
    v4 = 1;
    SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
      &qword_180403C00,
      &v3);
  }
}
