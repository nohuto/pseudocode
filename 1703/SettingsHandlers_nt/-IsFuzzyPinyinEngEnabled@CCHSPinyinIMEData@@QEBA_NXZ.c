/*
 * XREFs of ?IsFuzzyPinyinEngEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsFuzzyPinyinEngEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 21) >> 8) & 1;
}
