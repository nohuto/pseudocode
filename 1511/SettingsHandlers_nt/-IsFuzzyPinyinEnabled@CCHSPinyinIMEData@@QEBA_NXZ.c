/*
 * XREFs of ?IsFuzzyPinyinEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180015860
 * Callers:
 *     ?GetProperty@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180140B60 (-GetProperty@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsFuzzyPinyinEnabled(CCHSPinyinIMEData *this)
{
  return *((_BYTE *)this + 6);
}
