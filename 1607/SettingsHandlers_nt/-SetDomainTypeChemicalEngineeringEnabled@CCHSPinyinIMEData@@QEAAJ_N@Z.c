/*
 * XREFs of ?SetDomainTypeChemicalEngineeringEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180168700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeChemicalEngineeringEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x100000LL, a2);
}
