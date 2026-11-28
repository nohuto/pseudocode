/*
 * XREFs of ?SetDomainTypePenologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801559D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypePenologyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x4000000000LL, a2);
}
