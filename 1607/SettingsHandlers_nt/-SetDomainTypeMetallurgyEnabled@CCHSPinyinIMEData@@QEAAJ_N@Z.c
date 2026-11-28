/*
 * XREFs of ?SetDomainTypeMetallurgyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801689C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeMetallurgyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x100000000000LL, a2);
}
