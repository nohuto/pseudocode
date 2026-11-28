/*
 * XREFs of ?IsFuzzyPinyinFEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsFuzzyPinyinFEnabled(CCHSPinyinIMEData *this)
{
  return (*((unsigned __int8 *)this + 84) >> 5) & 1;
}
