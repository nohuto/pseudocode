/*
 * XREFs of ?GetValue@CCHSWubiIME_IsPinyinMixEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180042330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSWubiIME_IsPinyinMixEnabled::GetValue(
        SystemSettings::DataModel::CCHSWubiIME_IsPinyinMixEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 29) + 59LL);
}
