/*
 * XREFs of ?SetDomainTypeBiocytologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180155740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeBiocytologyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x20000000000LL, a2);
}
