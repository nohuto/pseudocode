/*
 * XREFs of ?SetDomainTypeHistologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180168920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeHistologyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x1000000000000LL, a2);
}
