/*
 * XREFs of ?SetDomainTypeConstructionAndGardeningEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801557D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeConstructionAndGardeningEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x800000, a2);
}
