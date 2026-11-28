/*
 * XREFs of ?IsFuzzyPinyinEngEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801681A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsFuzzyPinyinEngEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 16) >> 8) & 1;
}
