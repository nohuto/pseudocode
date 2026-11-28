/*
 * XREFs of ?get_IsEnabled@CPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021CBC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CPinSetting::get_IsEnabled(
        SystemSettings::DataModel::CPinSetting *this,
        bool *a2)
{
  *a2 = *((_BYTE *)this + 342) == 0;
  return 0LL;
}
