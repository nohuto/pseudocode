/*
 * XREFs of ?SetDomainTypeEntomologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180155820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeEntomologyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x2000000, a2);
}
