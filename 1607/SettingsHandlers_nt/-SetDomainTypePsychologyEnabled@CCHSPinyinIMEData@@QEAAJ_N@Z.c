/*
 * XREFs of ?SetDomainTypePsychologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180168AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypePsychologyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x40000000000LL, a2);
}
