/*
 * XREFs of ?IsFuzzyPinyinEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180012C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsFuzzyPinyinEnabled(CCHSPinyinIMEData *this)
{
  return *((_BYTE *)this + 81);
}
