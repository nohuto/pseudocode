/*
 * XREFs of ?SetValue@CCHSWubiIME_IsPinyinMixEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18016B3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_IsPinyinMixEnabled::SetValue(CCHSWubiIMEData **this, char a2)
{
  return CCHSWubiIMEData::SetPinyinMixEnabled(this[29], a2);
}
