/*
 * XREFs of ?SetDomainTypeGeologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801558A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeGeologyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x1000, a2);
}
