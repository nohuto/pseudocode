/*
 * XREFs of ?SetDomainTypeGeneticsEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180168860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeGeneticsEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x400000000000LL, a2);
}
