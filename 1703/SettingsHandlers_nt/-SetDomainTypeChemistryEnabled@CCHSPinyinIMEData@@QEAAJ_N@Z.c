/*
 * XREFs of ?SetDomainTypeChemistryEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801557B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeChemistryEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x200000, a2);
}
