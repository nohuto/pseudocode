/*
 * XREFs of ?SetDomainTypeBotanyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801116E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeBotanyEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x800000000000uLL, a2);
}
