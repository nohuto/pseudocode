/*
 * XREFs of ?SetDomainTypePhysiologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180155A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypePhysiologyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x80000000LL, a2);
}
