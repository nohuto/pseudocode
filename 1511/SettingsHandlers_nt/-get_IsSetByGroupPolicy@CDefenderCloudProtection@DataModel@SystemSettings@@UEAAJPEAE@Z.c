/*
 * XREFs of ?get_IsSetByGroupPolicy@CDefenderCloudProtection@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1802006E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderCloudProtection::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CDefenderCloudProtection *this,
        bool *a2)
{
  *a2 = *((_DWORD *)this + 47) != 0;
  return 0LL;
}
