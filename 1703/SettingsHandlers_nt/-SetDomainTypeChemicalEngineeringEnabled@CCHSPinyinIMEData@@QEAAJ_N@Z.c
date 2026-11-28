/*
 * XREFs of ?SetDomainTypeChemicalEngineeringEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801557A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeChemicalEngineeringEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x100000, a2);
}
