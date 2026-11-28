/*
 * XREFs of ?get_IsEnabled@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801D8390
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeFromWMI@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801D7C28 (-InitializeFromWMI@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownAppSetting::get_IsEnabled(
        SystemSettings::DataModel::CLockdownAppSetting *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CLockdownAppSetting::InitializeFromWMI(this);
  *a2 = *((_BYTE *)this + 304);
  return 0LL;
}
