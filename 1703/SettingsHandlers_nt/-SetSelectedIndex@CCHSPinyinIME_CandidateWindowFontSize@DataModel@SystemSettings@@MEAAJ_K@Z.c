/*
 * XREFs of ?SetSelectedIndex@CCHSPinyinIME_CandidateWindowFontSize@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015B8E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontSize::SetSelectedIndex(
        SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontSize *this,
        __int64 a2)
{
  return CCHSIMEDataBase::SetCandidateWindowFontSize(*((_QWORD *)this + 36), a2);
}
