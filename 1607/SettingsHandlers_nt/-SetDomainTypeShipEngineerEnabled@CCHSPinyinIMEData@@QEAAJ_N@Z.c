/*
 * XREFs of ?SetDomainTypeShipEngineerEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180168B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeShipEngineerEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 128LL, a2);
}
