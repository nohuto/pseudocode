/*
 * XREFs of ?SetValue@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180145570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled::SetValue(
        CCHSWubiIMEData **this,
        char a2)
{
  return CCHSWubiIMEData::SetSingleCharacterInputModeEnabled(this[27], a2);
}
