/*
 * XREFs of ?IsFuzzyPinyinIngEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180110840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsFuzzyPinyinIngEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 22) & 0x200) != 0;
}
