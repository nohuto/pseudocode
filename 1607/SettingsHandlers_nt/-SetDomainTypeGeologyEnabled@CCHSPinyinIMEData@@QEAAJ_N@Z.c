/*
 * XREFs of ?SetDomainTypeGeologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801688C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeGeologyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 4096LL, a2);
}
