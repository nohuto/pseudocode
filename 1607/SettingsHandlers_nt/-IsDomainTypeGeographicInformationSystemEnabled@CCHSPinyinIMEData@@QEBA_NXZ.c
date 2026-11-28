/*
 * XREFs of ?IsDomainTypeGeographicInformationSystemEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeGeographicInformationSystemEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 18) >> 9) & 1;
}
