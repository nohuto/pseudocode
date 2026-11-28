/*
 * XREFs of ?IsFuzzyPinyinIngEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801681D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsFuzzyPinyinIngEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 16) >> 9) & 1;
}
