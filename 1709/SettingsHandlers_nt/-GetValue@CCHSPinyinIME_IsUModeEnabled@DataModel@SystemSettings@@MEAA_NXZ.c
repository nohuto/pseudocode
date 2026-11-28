/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800123E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsUModeEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsUModeEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 31) + 156LL);
}
