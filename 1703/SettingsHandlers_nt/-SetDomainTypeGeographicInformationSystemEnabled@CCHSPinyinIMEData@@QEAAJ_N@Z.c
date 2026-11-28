/*
 * XREFs of ?SetDomainTypeGeographicInformationSystemEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180155880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeGeographicInformationSystemEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x200, a2);
}
