/*
 * XREFs of ?SetValue@CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSWubiIME_IsSymbolViewActionButtonEnabled::SetValue(
        const unsigned __int16 ***this,
        char a2)
{
  return CCHSIMEDataBase::SetCandidateWindowSymbolViewActionButtonEnabled(this[29], a2);
}
