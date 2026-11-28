/*
 * XREFs of ?SetDomainTypePsychologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801119D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypePsychologyEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x40000000000uLL, a2);
}
