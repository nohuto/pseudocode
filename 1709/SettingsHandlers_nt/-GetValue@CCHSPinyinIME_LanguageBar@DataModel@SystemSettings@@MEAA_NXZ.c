/*
 * XREFs of ?GetValue@CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@MEAA_NXZ @ 0x180012400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_LanguageBar::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_LanguageBar *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 31) + 36LL);
}
