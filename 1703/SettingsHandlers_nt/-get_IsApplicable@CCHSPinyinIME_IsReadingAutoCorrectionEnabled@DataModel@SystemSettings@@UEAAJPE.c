/*
 * XREFs of ?get_IsApplicable@CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180161820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsReadingAutoCorrectionEnabled::get_IsApplicable(
        SystemSettings::DataModel::CCHSPinyinIME_IsReadingAutoCorrectionEnabled *this,
        bool *a2)
{
  *a2 = *(_DWORD *)(*((_QWORD *)this + 29) + 72LL) == 0;
  return 0LL;
}
