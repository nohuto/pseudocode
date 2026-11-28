/*
 * XREFs of ?IsFuzzyPinyinShEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801549C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsFuzzyPinyinShEnabled(CCHSPinyinIMEData *this)
{
  return (*((unsigned __int8 *)this + 84) >> 2) & 1;
}
