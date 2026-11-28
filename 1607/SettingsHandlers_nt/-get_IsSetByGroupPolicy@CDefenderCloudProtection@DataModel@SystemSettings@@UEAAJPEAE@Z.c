/*
 * XREFs of ?get_IsSetByGroupPolicy@CDefenderCloudProtection@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180232720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderCloudProtection::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CDefenderCloudProtection *this,
        bool *a2)
{
  *a2 = *((_DWORD *)this + 51) != 0;
  return 0LL;
}
