/*
 * XREFs of ?get_IsEnabled@CExpressiveInputListSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800BD580
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDWORDValue@CExpressiveInputSingleton@DataModel@SystemSettings@@QEAAJPEBGPEAK@Z @ 0x1800BCA70 (-GetDWORDValue@CExpressiveInputSingleton@DataModel@SystemSettings@@QEAAJPEBGPEAK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CExpressiveInputListSetting::get_IsEnabled(
        SystemSettings::DataModel::CExpressiveInputListSetting *this,
        bool *a2)
{
  unsigned int v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  *a2 = (int)SystemSettings::DataModel::CExpressiveInputSingleton::GetDWORDValue(
               this,
               L"EnableExpressiveInputUserInitiated",
               &v4) < 0
     || v4 != 0;
  return 0LL;
}
