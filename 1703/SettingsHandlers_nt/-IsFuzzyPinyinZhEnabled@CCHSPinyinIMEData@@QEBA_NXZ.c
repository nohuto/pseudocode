/*
 * XREFs of ?IsFuzzyPinyinZhEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801549E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsFuzzyPinyinZhEnabled(CCHSPinyinIMEData *this)
{
  return *((_BYTE *)this + 84) & 1;
}
