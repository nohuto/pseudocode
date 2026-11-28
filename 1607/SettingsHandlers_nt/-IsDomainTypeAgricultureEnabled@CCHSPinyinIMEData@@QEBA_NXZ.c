/*
 * XREFs of ?IsDomainTypeAgricultureEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeAgricultureEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 18) >> 29) & 1;
}
