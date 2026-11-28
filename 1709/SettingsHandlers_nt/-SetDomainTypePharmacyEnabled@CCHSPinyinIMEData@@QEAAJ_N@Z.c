/*
 * XREFs of ?SetDomainTypePharmacyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180111980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypePharmacyEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x80000000000uLL, a2);
}
