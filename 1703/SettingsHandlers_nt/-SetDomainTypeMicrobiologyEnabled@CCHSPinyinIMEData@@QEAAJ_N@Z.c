/*
 * XREFs of ?SetDomainTypeMicrobiologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180155970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeMicrobiologyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x8000000000LL, a2);
}
