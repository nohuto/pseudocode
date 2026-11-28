/*
 * XREFs of ?SetDomainTypeMicrobiologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801118F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeMicrobiologyEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x8000000000uLL, a2);
}
