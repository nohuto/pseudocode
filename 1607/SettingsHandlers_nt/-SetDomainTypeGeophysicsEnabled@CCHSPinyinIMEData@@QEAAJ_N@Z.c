/*
 * XREFs of ?SetDomainTypeGeophysicsEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801688E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeGeophysicsEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 2048LL, a2);
}
