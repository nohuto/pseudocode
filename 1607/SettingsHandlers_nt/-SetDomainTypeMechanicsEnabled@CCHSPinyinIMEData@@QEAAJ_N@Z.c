/*
 * XREFs of ?SetDomainTypeMechanicsEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180168980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeMechanicsEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x4000000LL, a2);
}
