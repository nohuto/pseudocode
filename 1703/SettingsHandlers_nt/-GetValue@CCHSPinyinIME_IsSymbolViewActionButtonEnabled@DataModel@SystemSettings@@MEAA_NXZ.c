/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180017F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSymbolViewActionButtonEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsSymbolViewActionButtonEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 29) + 28LL);
}
