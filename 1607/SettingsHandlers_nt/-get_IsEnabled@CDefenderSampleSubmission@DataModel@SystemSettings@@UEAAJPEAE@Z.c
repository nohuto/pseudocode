/*
 * XREFs of ?get_IsEnabled@CDefenderSampleSubmission@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180232570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderSampleSubmission::get_IsEnabled(
        SystemSettings::DataModel::CDefenderSampleSubmission *this,
        bool *a2)
{
  *a2 = *((_DWORD *)this + 50) != 0;
  return 0LL;
}
