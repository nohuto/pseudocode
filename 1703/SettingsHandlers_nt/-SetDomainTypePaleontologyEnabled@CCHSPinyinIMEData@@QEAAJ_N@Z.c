/*
 * XREFs of ?SetDomainTypePaleontologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801559C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypePaleontologyEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, (const unsigned __int16 *)0x20000, a2);
}
