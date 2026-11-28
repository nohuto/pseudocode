/*
 * XREFs of ?get_IsEnabled@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAAJPEAE@Z @ 0x1801B2DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingSnapFill::get_IsEnabled(
        SystemSettings::MultiTasking::MultiTaskingSnapFill *this,
        bool *a2)
{
  *a2 = stru_1803BC758.Data4[0] != 0;
  return 0LL;
}
