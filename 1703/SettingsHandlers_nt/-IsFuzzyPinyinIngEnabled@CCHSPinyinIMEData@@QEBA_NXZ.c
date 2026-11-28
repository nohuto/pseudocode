/*
 * XREFs of ?IsFuzzyPinyinIngEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsFuzzyPinyinIngEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 21) >> 9) & 1;
}
