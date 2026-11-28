/*
 * XREFs of ?IsFuzzyPinyinZhEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180144D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsFuzzyPinyinZhEnabled(CCHSPinyinIMEData *this)
{
  return *((_BYTE *)this + 8) & 1;
}
