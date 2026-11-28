/*
 * XREFs of ?IsFuzzyPinyinZhEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180110890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsFuzzyPinyinZhEnabled(CCHSPinyinIMEData *this)
{
  return *((_DWORD *)this + 22) & 1;
}
