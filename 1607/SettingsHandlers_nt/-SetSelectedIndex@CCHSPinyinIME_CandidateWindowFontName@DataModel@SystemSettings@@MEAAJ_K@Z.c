/*
 * XREFs of ?SetSelectedIndex@CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18016AC30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontName::SetSelectedIndex(
        SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontName *this,
        __int64 a2)
{
  return CCHSIMEDataBase::SetCandidateWindowFontName(
           *((_QWORD *)this + 36),
           (const WCHAR **)(*((_QWORD *)this + 37) + 24 * a2));
}
