/*
 * XREFs of ?SetDomainTypeGeneticsEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801117E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeGeneticsEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x400000000000uLL, a2);
}
