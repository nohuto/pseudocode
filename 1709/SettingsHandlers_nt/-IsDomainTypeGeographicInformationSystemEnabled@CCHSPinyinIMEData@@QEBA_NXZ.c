/*
 * XREFs of ?IsDomainTypeGeographicInformationSystemEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180110660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeGeographicInformationSystemEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 24) & 0x200LL) != 0;
}
