/*
 * XREFs of ?SetDomainTypeMechanicsEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180155920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeMechanicsEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x4000000, a2);
}
