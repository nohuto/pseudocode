/*
 * XREFs of ?SetSelectedIndex@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015BFF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_ThumbLayout::SetSelectedIndex(
        SystemSettings::DataModel::CJapaneseIME_ThumbLayout *this,
        int a2)
{
  return CJapaneseIMEData::SetThumbLayout(*((_DWORD **)this + 36), a2);
}
