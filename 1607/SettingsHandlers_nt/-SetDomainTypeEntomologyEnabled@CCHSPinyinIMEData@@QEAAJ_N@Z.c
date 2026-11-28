/*
 * XREFs of ?SetDomainTypeEntomologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180168800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeEntomologyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x2000000LL, a2);
}
