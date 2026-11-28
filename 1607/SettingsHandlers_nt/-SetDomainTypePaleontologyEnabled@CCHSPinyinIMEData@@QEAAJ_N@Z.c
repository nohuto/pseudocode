/*
 * XREFs of ?SetDomainTypePaleontologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180168A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypePaleontologyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x20000LL, a2);
}
