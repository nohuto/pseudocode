/*
 * XREFs of ?IsFuzzyPinyinNEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180168200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsFuzzyPinyinNEnabled(CCHSPinyinIMEData *this)
{
  return (*((unsigned __int8 *)this + 64) >> 3) & 1;
}
