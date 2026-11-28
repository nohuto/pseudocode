/*
 * XREFs of ?SetDomainTypeAtmosphericSciencesEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180111670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeAtmosphericSciencesEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x100uLL, a2);
}
