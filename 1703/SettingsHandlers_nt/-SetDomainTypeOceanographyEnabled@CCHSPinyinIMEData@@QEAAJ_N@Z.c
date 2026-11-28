/*
 * XREFs of ?SetDomainTypeOceanographyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180155990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeOceanographyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x40000, a2);
}
