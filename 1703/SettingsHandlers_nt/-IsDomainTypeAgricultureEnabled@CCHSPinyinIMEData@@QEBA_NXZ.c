/*
 * XREFs of ?IsDomainTypeAgricultureEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeAgricultureEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 22) >> 29) & 1;
}
