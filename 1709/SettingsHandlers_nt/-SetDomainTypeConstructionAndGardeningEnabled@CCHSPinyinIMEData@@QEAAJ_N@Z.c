/*
 * XREFs of ?SetDomainTypeConstructionAndGardeningEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180111740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeConstructionAndGardeningEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x800000uLL, a2);
}
