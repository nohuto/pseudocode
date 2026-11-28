/*
 * XREFs of ?SetDomainTypePenologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180168A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypePenologyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x4000000000LL, a2);
}
