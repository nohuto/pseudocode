/*
 * XREFs of ?SetDomainTypeMechanicalEngineeringEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180155910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeMechanicalEngineeringEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x400000, a2);
}
