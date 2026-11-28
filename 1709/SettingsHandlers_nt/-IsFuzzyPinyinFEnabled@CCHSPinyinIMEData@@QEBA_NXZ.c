/*
 * XREFs of ?IsFuzzyPinyinFEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180110830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsFuzzyPinyinFEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 22) & 0x20) != 0;
}
