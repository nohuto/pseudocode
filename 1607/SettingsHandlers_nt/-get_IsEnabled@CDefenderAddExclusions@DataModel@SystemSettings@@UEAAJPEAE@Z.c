/*
 * XREFs of ?get_IsEnabled@CDefenderAddExclusions@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180232550
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled@CDataLayerBase@@QEAAEXZ @ 0x180231DF0 (-IsEnabled@CDataLayerBase@@QEAAEXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderAddExclusions::get_IsEnabled(
        SystemSettings::DataModel::CDefenderAddExclusions *this,
        bool *a2)
{
  *a2 = CDataLayerBase::IsEnabled(this);
  return 0LL;
}
