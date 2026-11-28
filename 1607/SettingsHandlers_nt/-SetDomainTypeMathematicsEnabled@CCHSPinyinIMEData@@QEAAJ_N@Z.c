/*
 * XREFs of ?SetDomainTypeMathematicsEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180168940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeMathematicsEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x400000000LL, a2);
}
