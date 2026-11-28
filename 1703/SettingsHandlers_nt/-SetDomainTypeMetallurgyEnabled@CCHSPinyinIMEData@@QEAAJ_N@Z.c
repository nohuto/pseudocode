/*
 * XREFs of ?SetDomainTypeMetallurgyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180155950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeMetallurgyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x100000000000LL, a2);
}
