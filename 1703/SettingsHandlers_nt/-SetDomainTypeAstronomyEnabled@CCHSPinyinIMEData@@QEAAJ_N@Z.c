/*
 * XREFs of ?SetDomainTypeAstronomyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801556F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeAstronomyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x1000000000LL, a2);
}
