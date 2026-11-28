/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsVModeEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180017EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsVModeEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsVModeEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 29) + 152LL);
}
