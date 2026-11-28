/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180012410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSymbolViewActionButtonEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsSymbolViewActionButtonEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 31) + 28LL);
}
