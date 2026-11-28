/*
 * XREFs of ?SetDomainTypeAutomationEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180155720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeAutomationEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x20, a2);
}
