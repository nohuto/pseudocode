/*
 * XREFs of ?IsFuzzyPinyinFEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801681B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsFuzzyPinyinFEnabled(CCHSPinyinIMEData *this)
{
  return (*((unsigned __int8 *)this + 64) >> 5) & 1;
}
