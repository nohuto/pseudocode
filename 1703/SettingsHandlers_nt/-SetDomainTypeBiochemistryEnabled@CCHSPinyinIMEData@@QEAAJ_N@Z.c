/*
 * XREFs of ?SetDomainTypeBiochemistryEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180155730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeBiochemistryEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)8, a2);
}
