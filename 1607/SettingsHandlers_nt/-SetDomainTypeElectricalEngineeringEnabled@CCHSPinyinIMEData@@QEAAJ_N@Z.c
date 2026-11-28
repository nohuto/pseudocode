/*
 * XREFs of ?SetDomainTypeElectricalEngineeringEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801687A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeElectricalEngineeringEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x4000LL, a2);
}
