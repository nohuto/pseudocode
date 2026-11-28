/*
 * XREFs of ?SetSelectedIndex@CCHSPinyinIME_CandidateWindowFontSize@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x180116960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontSize::SetSelectedIndex(
        SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontSize *this)
{
  return CCHSIMEDataBase::SetCandidateWindowFontSize(*((_QWORD *)this + 38));
}
