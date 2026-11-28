/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled::SetValue(
        CCHSPinyinIMEData **this,
        char a2)
{
  return CCHSPinyinIMEData::SetOpenEmoticonSymbolViewKeyEnabled(this[29], a2);
}
