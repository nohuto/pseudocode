/*
 * XREFs of ?IsDomainTypeRailwayTechnologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeRailwayTechnologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 11) >> 37) & 1LL;
}
