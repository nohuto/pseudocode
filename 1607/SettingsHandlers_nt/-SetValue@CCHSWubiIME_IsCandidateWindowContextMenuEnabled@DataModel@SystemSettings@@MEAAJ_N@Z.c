/*
 * XREFs of ?SetValue@CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18016B260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_IsCandidateWindowContextMenuEnabled::SetValue(
        CCHSIMEDataBase **this,
        char a2)
{
  return CCHSIMEDataBase::SetCandidateWindowContextMenuEnabled(this[29], a2);
}
