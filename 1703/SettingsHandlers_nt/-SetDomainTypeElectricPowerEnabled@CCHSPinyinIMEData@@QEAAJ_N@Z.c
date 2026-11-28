/*
 * XREFs of ?SetDomainTypeElectricPowerEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801557E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeElectricPowerEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x2000, a2);
}
