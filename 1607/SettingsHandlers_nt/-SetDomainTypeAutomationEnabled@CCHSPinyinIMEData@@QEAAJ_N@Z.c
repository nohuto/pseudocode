/*
 * XREFs of ?SetDomainTypeAutomationEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180168660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeAutomationEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 32LL, a2);
}
