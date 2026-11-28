/*
 * XREFs of ?get_IsApplicable@CMagnifierTrackingSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180012250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierTrackingSetting::get_IsApplicable(
        SystemSettings::DataModel::CMagnifierTrackingSetting *this,
        unsigned __int8 *a2)
{
  *a2 = *((_BYTE *)this + 256);
  return 0LL;
}
