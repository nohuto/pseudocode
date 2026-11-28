/*
 * XREFs of ?SetDomainTypeAnatomyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180168600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeAnatomyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x1000000LL, a2);
}
