/*
 * XREFs of ?get_IsEnabled@CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18016C5B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTQuickIME_DefaultInputMode::get_IsEnabled(
        SystemSettings::DataModel::CCHTQuickIME_DefaultInputMode *this,
        bool *a2)
{
  *a2 = *(_DWORD *)(*((_QWORD *)this + 36) + 20LL) != 3;
  return 0LL;
}
