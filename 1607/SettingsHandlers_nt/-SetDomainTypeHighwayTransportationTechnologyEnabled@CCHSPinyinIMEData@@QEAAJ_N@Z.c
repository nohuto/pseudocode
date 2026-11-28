/*
 * XREFs of ?SetDomainTypeHighwayTransportationTechnologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180168900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeHighwayTransportationTechnologyEnabled(
        CCHSPinyinIMEData *this,
        char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x10000LL, a2);
}
