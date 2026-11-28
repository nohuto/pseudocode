/*
 * XREFs of ?SetDomainTypeOilEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180168A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeOilEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x200000000LL, a2);
}
