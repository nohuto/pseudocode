/*
 * XREFs of ?SetDomainTypeShipEngineerEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180155A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeShipEngineerEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x80, a2);
}
