/*
 * XREFs of ?GetValue@CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x180078ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CKeyboardUnderlineBooleanSetting::GetValue(
        SystemSettings::DataModel::CKeyboardUnderlineBooleanSetting *this)
{
  int pvParam; // [rsp+38h] [rbp+10h] BYREF

  pvParam = 0;
  return SystemParametersInfoW(0x44u, 0, &pvParam, 0) && pvParam == 1;
}
