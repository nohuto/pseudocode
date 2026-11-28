/*
 * XREFs of ?IsFuzzyPinyinChEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsFuzzyPinyinChEnabled(CCHSPinyinIMEData *this)
{
  return (*((unsigned __int8 *)this + 84) >> 1) & 1;
}
