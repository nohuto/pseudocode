/*
 * XREFs of ?SetDomainTypeOceanographyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180168A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeOceanographyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x40000LL, a2);
}
