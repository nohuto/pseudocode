/*
 * XREFs of ?SetValue@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C8D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled::SetValue(
        CCHSWubiIMEData **this,
        char a2)
{
  return CCHSWubiIMEData::SetSingleCharacterInputModeEnabled(this[29], a2);
}
