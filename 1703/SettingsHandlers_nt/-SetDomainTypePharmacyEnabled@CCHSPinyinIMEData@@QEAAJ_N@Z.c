/*
 * XREFs of ?SetDomainTypePharmacyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801559F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypePharmacyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x80000000000LL, a2);
}
