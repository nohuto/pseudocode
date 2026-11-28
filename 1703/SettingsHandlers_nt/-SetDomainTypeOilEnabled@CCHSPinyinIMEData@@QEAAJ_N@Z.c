/*
 * XREFs of ?SetDomainTypeOilEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801559A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeOilEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x200000000LL, a2);
}
