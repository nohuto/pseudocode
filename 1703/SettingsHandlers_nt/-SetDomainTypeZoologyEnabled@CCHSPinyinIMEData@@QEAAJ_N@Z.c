/*
 * XREFs of ?SetDomainTypeZoologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180155AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeZoologyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x8000, a2);
}
