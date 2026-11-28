/*
 * XREFs of ?SetDomainTypeMicrobiologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801689E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeMicrobiologyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x8000000000LL, a2);
}
