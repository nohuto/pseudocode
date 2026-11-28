/*
 * XREFs of ?IsFuzzyPinyinLEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801549A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsFuzzyPinyinLEnabled(CCHSPinyinIMEData *this)
{
  return (*((unsigned __int8 *)this + 84) >> 4) & 1;
}
