/*
 * XREFs of ?SetDomainTypeGeographyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180155890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeGeographyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x400, a2);
}
