/*
 * XREFs of ?SetDomainTypeAnatomyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801556E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeAnatomyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x1000000, a2);
}
