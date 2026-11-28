/*
 * XREFs of ?SetDomainTypeBiophysicsEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801116C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeBiophysicsEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x100000000uLL, a2);
}
