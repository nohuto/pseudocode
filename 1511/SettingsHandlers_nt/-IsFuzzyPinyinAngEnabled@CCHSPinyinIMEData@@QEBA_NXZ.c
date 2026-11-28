/*
 * XREFs of ?IsFuzzyPinyinAngEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180144C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsFuzzyPinyinAngEnabled(CCHSPinyinIMEData *this)
{
  return *((unsigned __int8 *)this + 8) >> 7;
}
