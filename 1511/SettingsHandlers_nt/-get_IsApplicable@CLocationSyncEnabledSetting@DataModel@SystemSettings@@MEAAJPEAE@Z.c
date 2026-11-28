/*
 * XREFs of ?get_IsApplicable@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180206680
 * Callers:
 *     <none>
 * Callees:
 *     ?isMSAConnected@@YAJPEA_N@Z @ 0x180206890 (-isMSAConnected@@YAJPEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting::get_IsApplicable(
        SystemSettings::DataModel::CLocationSyncEnabledSetting *this,
        bool *a2)
{
  __int64 result; // rax
  bool v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  result = isMSAConnected(&v4);
  if ( (int)result >= 0 )
    *a2 = v4;
  return result;
}
