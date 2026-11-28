/*
 * XREFs of ?SetValue@CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180117130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSWubiIME_IsSymbolViewActionButtonEnabled::SetValue(
        CCHSIMEDataBase **this,
        bool a2)
{
  return CCHSIMEDataBase::SetCandidateWindowSymbolViewActionButtonEnabled(this[31], a2);
}
