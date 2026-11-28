/*
 * XREFs of ?SetDomainTypeBiophysicsEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180155760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeBiophysicsEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x100000000LL, a2);
}
