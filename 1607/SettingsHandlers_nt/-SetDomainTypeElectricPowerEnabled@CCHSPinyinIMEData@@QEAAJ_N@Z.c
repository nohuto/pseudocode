/*
 * XREFs of ?SetDomainTypeElectricPowerEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180168780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeElectricPowerEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x2000LL, a2);
}
