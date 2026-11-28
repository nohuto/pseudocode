/*
 * XREFs of ?SetValue@CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18016B3B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_IsSymbolViewActionButtonEnabled::SetValue(
        CCHSIMEDataBase **this,
        char a2)
{
  return CCHSIMEDataBase::SetCandidateWindowSymbolViewActionButtonEnabled(this[29], a2);
}
