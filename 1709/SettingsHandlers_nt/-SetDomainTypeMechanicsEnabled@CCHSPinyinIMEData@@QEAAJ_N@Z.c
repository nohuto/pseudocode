/*
 * XREFs of ?SetDomainTypeMechanicsEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801118A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeMechanicsEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x4000000uLL, a2);
}
