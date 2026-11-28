/*
 * XREFs of ?SetDomainTypeZoologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180168B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeZoologyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x8000LL, a2);
}
