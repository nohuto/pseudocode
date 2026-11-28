/*
 * XREFs of ?SetDomainTypeEmbryologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180111780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeEmbryologyEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x40000000uLL, a2);
}
