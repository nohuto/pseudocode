/*
 * XREFs of ?get_IsApplicable@CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18016C450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsAutoExpansionEnabled::get_IsApplicable(
        SystemSettings::DataModel::CCHSPinyinIME_IsAutoExpansionEnabled *this,
        bool *a2)
{
  *a2 = *(_DWORD *)(*((_QWORD *)this + 29) + 56LL) == 1;
  return 0LL;
}
