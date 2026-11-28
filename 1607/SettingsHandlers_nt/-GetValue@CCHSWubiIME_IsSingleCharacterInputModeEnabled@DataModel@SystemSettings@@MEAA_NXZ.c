/*
 * XREFs of ?GetValue@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180042350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled::GetValue(
        SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 29) + 56LL);
}
