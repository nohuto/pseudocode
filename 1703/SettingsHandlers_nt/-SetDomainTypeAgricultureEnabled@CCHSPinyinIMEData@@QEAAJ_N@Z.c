/*
 * XREFs of ?SetDomainTypeAgricultureEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801556D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeAgricultureEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x20000000, a2);
}
