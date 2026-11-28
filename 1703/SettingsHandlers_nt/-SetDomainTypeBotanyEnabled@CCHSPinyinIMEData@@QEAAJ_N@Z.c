/*
 * XREFs of ?SetDomainTypeBotanyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180155780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeBotanyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x800000000000LL, a2);
}
