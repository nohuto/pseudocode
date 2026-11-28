/*
 * XREFs of ?SetValue@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180145650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled::SetValue(
        CJapaneseIMEData **this,
        unsigned __int8 a2)
{
  return CJapaneseIMEData::SetKanaInputEnabled(this[28], a2);
}
