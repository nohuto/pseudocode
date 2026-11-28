/*
 * XREFs of ?SetDomainTypeSailingTechniqueEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180155A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeSailingTechniqueEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x80000, a2);
}
