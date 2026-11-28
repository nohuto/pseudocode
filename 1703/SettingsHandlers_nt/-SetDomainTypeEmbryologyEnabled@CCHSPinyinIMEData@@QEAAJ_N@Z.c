/*
 * XREFs of ?SetDomainTypeEmbryologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180155810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeEmbryologyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x40000000, a2);
}
