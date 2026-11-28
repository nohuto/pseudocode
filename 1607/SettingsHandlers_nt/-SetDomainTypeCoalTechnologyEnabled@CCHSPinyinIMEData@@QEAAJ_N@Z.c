/*
 * XREFs of ?SetDomainTypeCoalTechnologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180168740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeCoalTechnologyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x10000000LL, a2);
}
