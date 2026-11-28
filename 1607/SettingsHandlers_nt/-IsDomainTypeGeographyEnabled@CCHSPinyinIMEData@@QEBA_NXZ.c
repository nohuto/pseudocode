/*
 * XREFs of ?IsDomainTypeGeographyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeGeographyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 18) >> 10) & 1;
}
