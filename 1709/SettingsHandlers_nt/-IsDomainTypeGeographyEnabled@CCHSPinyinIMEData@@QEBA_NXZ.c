/*
 * XREFs of ?IsDomainTypeGeographyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180110670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeGeographyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 24) & 0x400LL) != 0;
}
