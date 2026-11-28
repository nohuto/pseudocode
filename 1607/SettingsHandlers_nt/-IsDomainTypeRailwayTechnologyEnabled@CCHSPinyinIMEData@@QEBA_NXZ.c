/*
 * XREFs of ?IsDomainTypeRailwayTechnologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801680F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeRailwayTechnologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 9) >> 37) & 1LL;
}
