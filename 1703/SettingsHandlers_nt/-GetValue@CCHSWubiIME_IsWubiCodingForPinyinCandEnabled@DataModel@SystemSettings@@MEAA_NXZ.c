/*
 * XREFs of ?GetValue@CCHSWubiIME_IsWubiCodingForPinyinCandEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180017F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSWubiIME_IsWubiCodingForPinyinCandEnabled::GetValue(
        SystemSettings::DataModel::CCHSWubiIME_IsWubiCodingForPinyinCandEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 29) + 86LL);
}
