/*
 * XREFs of ?SetSelectedIndex@CCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x180116950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_CandidateWindowCandidatesCount::SetSelectedIndex(
        SystemSettings::DataModel::CCHSWubiIME_CandidateWindowCandidatesCount *this)
{
  return CCHSIMEDataBase::SetCandidateWindowCandidatesCount(*((_QWORD *)this + 38));
}
