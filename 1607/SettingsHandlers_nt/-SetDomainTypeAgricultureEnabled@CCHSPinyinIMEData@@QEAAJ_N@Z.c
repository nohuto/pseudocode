/*
 * XREFs of ?SetDomainTypeAgricultureEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801685E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeAgricultureEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x20000000LL, a2);
}
