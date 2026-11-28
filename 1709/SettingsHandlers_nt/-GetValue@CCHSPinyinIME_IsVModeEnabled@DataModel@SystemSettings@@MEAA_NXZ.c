/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsVModeEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800123F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsVModeEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsVModeEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 31) + 157LL);
}
