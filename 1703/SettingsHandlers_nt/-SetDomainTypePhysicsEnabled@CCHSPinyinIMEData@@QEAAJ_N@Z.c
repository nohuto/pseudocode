/*
 * XREFs of ?SetDomainTypePhysicsEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180155A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypePhysicsEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x10000000000LL, a2);
}
