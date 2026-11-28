/*
 * XREFs of ?SetSlowKeySeconds@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJPEBGK@Z @ 0x180079400
 * Callers:
 *     ?SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x180079290 (-SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?SetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180079600 (-SetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     wcscmp_0 @ 0x18003C9D2 (wcscmp_0.c)
 */

int __fastcall SystemSettings::DataModel::CFilterKeyboardSettingHelper::SetSlowKeySeconds(
        SystemSettings::DataModel::CFilterKeyboardSettingHelper *this,
        const unsigned __int16 *a2,
        int a3)
{
  int result; // eax

  if ( !wcscmp_0(a2, L"KeystrokeDelay") )
  {
    dword_1803B7208 = a3;
  }
  else if ( !wcscmp_0(a2, L"FirstRepeatDelay") )
  {
    dword_1803B720C = a3;
  }
  else
  {
    if ( wcscmp_0(a2, L"NextRepeatDelay") )
      return -2147418113;
    dword_1803B7210 = a3;
  }
  if ( SystemParametersInfoW(0x33u, 0x18u, &dword_1803B7200, 0) )
    return 0;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
