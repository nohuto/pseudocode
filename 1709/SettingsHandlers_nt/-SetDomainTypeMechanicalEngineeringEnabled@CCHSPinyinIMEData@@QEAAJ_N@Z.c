/*
 * XREFs of ?SetDomainTypeMechanicalEngineeringEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180111890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeMechanicalEngineeringEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x400000uLL, a2);
}
