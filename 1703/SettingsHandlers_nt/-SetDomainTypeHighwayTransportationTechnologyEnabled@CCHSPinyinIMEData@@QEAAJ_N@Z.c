/*
 * XREFs of ?SetDomainTypeHighwayTransportationTechnologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801558C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeHighwayTransportationTechnologyEnabled(
        CCHSPinyinIMEData *this,
        char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x10000, a2);
}
