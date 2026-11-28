/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180012330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 31) + 124LL);
}
