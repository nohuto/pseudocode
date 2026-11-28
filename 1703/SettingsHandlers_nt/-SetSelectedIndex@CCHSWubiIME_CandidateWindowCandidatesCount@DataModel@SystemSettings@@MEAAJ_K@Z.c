/*
 * XREFs of ?SetSelectedIndex@CCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015B8B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSWubiIME_CandidateWindowCandidatesCount::SetSelectedIndex(
        SystemSettings::DataModel::CCHSWubiIME_CandidateWindowCandidatesCount *this,
        int a2)
{
  return CCHSIMEDataBase::SetCandidateWindowCandidatesCount(*((_QWORD *)this + 36), a2);
}
