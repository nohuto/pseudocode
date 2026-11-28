/*
 * XREFs of ?SetSelectedIndex@CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18016ACA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DefaultMode::SetSelectedIndex(
        SystemSettings::DataModel::CCHSPinyinIME_DefaultMode *this,
        unsigned int a2)
{
  return CCHSPinyinIMEData::SetDefaultMode(*((_QWORD *)this + 36), a2);
}
