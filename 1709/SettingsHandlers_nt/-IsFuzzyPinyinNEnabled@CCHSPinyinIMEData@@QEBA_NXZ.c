/*
 * XREFs of ?IsFuzzyPinyinNEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180110860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsFuzzyPinyinNEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 22) & 8) != 0;
}
