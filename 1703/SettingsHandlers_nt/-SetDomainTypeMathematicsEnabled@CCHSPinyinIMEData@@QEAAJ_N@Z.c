/*
 * XREFs of ?SetDomainTypeMathematicsEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801558F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeMathematicsEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x400000000LL, a2);
}
