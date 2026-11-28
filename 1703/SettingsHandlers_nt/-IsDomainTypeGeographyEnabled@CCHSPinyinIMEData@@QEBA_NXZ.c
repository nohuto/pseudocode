/*
 * XREFs of ?IsDomainTypeGeographyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801547C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeGeographyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 22) >> 10) & 1;
}
