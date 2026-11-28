/*
 * XREFs of ?SetValue@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18016B430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled::SetValue(
        CCHSWubiIMEData **this,
        char a2)
{
  return CCHSWubiIMEData::SetSingleCharacterInputModeEnabled(this[29], a2);
}
