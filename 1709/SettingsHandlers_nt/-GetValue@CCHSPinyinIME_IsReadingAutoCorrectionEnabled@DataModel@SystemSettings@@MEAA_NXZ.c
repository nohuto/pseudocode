/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800122E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsReadingAutoCorrectionEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsReadingAutoCorrectionEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 31) + 76LL);
}
