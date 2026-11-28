/*
 * XREFs of ?IsFuzzyPinyinZhEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180168260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsFuzzyPinyinZhEnabled(CCHSPinyinIMEData *this)
{
  return *((_BYTE *)this + 64) & 1;
}
