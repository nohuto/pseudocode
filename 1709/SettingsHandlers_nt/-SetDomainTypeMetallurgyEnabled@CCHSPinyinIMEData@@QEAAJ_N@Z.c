/*
 * XREFs of ?SetDomainTypeMetallurgyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801118D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeMetallurgyEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x100000000000uLL, a2);
}
