/*
 * XREFs of ?IsFuzzyPinyinLEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801681E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsFuzzyPinyinLEnabled(CCHSPinyinIMEData *this)
{
  return (*((unsigned __int8 *)this + 64) >> 4) & 1;
}
