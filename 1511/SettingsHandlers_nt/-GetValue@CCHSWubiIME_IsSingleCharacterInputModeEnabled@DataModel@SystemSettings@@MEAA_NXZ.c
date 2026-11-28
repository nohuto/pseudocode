/*
 * XREFs of ?GetValue@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800157D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled::GetValue(
        SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled *this)
{
  return **((_BYTE **)this + 27);
}
