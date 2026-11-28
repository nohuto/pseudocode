/*
 * XREFs of ?SetDomainTypeGeophysicsEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801558B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeGeophysicsEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x800, a2);
}
