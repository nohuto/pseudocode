/*
 * XREFs of ?SetDomainTypeBiocytologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801686A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeBiocytologyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x20000000000LL, a2);
}
