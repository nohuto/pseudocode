/*
 * XREFs of ?SetDomainTypeMechanicalEngineeringEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180168960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeMechanicalEngineeringEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x400000LL, a2);
}
