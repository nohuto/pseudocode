/*
 * XREFs of ?get_IsSetByGroupPolicy@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801BC980
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x18002BE58 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CLocationSyncEnabledSetting *this,
        bool *a2)
{
  *a2 = (GetCurrentState() & 0x10) != 0;
  return 0LL;
}
