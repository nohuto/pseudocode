/*
 * XREFs of ?SetDomainTypeForestryEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180168840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeForestryEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x8000000LL, a2);
}
