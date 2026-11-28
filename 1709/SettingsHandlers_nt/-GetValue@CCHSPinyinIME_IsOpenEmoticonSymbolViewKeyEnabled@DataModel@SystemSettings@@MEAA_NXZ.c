/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180012340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 31) + 132LL);
}
