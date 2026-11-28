/*
 * XREFs of ?SetDomainTypeGeneticsEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180155860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeGeneticsEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x400000000000LL, a2);
}
