/*
 * XREFs of ?GetValue@CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180042340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSWubiIME_IsRemainingCodeEnabled::GetValue(
        SystemSettings::DataModel::CCHSWubiIME_IsRemainingCodeEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 29) + 57LL);
}
