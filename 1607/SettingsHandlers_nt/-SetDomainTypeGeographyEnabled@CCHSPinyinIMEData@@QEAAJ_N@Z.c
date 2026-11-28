/*
 * XREFs of ?SetDomainTypeGeographyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801688A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeGeographyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 1024LL, a2);
}
