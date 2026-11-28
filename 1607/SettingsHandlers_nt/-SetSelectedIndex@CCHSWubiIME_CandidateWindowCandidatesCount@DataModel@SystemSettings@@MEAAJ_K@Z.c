/*
 * XREFs of ?SetSelectedIndex@CCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18016AD50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_CandidateWindowCandidatesCount::SetSelectedIndex(
        SystemSettings::DataModel::CCHSWubiIME_CandidateWindowCandidatesCount *this,
        int a2)
{
  return CCHSIMEDataBase::SetCandidateWindowCandidatesCount(*((_QWORD *)this + 36), a2);
}
