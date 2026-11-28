/*
 * XREFs of ?IsFuzzyPinyinWangEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180144CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsFuzzyPinyinWangEnabled(CCHSPinyinIMEData *this)
{
  return (*((unsigned __int8 *)this + 8) >> 6) & 1;
}
