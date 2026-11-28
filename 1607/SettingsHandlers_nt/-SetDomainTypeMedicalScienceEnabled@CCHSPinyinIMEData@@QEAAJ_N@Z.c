/*
 * XREFs of ?SetDomainTypeMedicalScienceEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801689A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeMedicalScienceEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x200000000000LL, a2);
}
