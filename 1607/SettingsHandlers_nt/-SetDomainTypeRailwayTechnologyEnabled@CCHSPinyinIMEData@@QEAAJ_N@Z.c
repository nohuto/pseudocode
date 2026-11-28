/*
 * XREFs of ?SetDomainTypeRailwayTechnologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180168B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeRailwayTechnologyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x2000000000LL, a2);
}
