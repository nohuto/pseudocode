/*
 * XREFs of ?SetDomainTypeElectronicEngineeringEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180155800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeElectronicEngineeringEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)1, a2);
}
