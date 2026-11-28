/*
 * XREFs of ?_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x180022410
 * Callers:
 *     ?SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BD000 (-SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?_GetValue@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800BD280 (-_GetValue@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 * Callees:
 *     wcscmp_0 @ 0x18003C9D2 (wcscmp_0.c)
 */

bool __fastcall SystemSettings::DataModel::CKeyboardSetting::_IsTsf3Setting(
        SystemSettings::DataModel::CKeyboardSetting *this)
{
  return wcscmp_0(*(const wchar_t **)(*((_QWORD *)this + 12) + 24LL), L"EnableHwkbTextPrediction") == 0;
}
