/*
 * XREFs of ?IsDomainTypeGeographicInformationSystemEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801547B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeGeographicInformationSystemEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 22) >> 9) & 1;
}
