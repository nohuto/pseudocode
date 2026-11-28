/*
 * XREFs of ?IsDomainTypeRailwayTechnologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801107B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeRailwayTechnologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 12) & 0x2000000000LL) != 0;
}
