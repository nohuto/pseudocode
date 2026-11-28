/*
 * XREFs of ?IsFuzzyPinyinLEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180110850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsFuzzyPinyinLEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 22) & 0x10) != 0;
}
