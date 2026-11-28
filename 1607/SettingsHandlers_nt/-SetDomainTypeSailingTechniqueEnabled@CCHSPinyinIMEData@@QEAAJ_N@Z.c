/*
 * XREFs of ?SetDomainTypeSailingTechniqueEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180168B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeSailingTechniqueEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x80000LL, a2);
}
