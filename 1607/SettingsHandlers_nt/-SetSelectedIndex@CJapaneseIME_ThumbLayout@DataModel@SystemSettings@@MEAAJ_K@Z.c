/*
 * XREFs of ?SetSelectedIndex@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18016AEC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_ThumbLayout::SetSelectedIndex(
        CJapaneseIMEData **this,
        int a2)
{
  return CJapaneseIMEData::SetThumbLayout(this[36], a2);
}
