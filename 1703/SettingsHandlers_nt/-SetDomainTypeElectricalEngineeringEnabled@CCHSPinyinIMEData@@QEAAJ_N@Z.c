/*
 * XREFs of ?SetDomainTypeElectricalEngineeringEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801557F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeElectricalEngineeringEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x4000, a2);
}
