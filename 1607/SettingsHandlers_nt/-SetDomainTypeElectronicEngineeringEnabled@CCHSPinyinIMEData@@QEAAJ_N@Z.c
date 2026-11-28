/*
 * XREFs of ?SetDomainTypeElectronicEngineeringEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801687C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeElectronicEngineeringEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 1LL, a2);
}
