/*
 * XREFs of ?SetSelectedIndex@CCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18016ADC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_PinyinMixOrder::SetSelectedIndex(
        SystemSettings::DataModel::CCHSWubiIME_PinyinMixOrder *this,
        unsigned int a2)
{
  return CCHSWubiIMEData::SetPinyinMixOrder(*((_QWORD *)this + 36), a2);
}
