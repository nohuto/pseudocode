/*
 * XREFs of ?IsFuzzyPinyinAngEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsFuzzyPinyinAngEnabled(CCHSPinyinIMEData *this)
{
  return *((unsigned __int8 *)this + 84) >> 7;
}
