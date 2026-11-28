/*
 * XREFs of ?SetDomainTypeForestryEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801117C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeForestryEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x8000000uLL, a2);
}
