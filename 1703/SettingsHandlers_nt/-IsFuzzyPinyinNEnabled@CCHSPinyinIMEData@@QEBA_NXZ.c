/*
 * XREFs of ?IsFuzzyPinyinNEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801549B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsFuzzyPinyinNEnabled(CCHSPinyinIMEData *this)
{
  return (*((unsigned __int8 *)this + 84) >> 3) & 1;
}
