/*
 * XREFs of ?GetValue@CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180012460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSWubiIME_IsInvalidCodeWarningEnabled::GetValue(
        SystemSettings::DataModel::CCHSWubiIME_IsInvalidCodeWarningEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 31) + 74LL);
}
