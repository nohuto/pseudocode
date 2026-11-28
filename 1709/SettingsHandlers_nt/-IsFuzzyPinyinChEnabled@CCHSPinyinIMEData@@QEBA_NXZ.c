/*
 * XREFs of ?IsFuzzyPinyinChEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180110810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsFuzzyPinyinChEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 22) & 2) != 0;
}
