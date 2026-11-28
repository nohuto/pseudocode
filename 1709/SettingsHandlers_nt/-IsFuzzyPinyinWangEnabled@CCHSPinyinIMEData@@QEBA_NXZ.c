/*
 * XREFs of ?IsFuzzyPinyinWangEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180110880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsFuzzyPinyinWangEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 22) & 0x40) != 0;
}
