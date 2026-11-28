/*
 * XREFs of ?IsFuzzyPinyinWangEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801549D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsFuzzyPinyinWangEnabled(CCHSPinyinIMEData *this)
{
  return (*((unsigned __int8 *)this + 84) >> 6) & 1;
}
