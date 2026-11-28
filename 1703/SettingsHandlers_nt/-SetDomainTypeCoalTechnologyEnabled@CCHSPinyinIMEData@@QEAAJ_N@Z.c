/*
 * XREFs of ?SetDomainTypeCoalTechnologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801557C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeCoalTechnologyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x10000000, a2);
}
