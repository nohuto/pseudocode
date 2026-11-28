/*
 * XREFs of ?IsFuzzyPinyinAngEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180110800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsFuzzyPinyinAngEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 22) & 0x80) != 0;
}
