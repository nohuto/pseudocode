/*
 * XREFs of ?SetDomainTypeEntomologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180111790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeEntomologyEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x2000000uLL, a2);
}
