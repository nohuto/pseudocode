/*
 * XREFs of ?SetDomainTypeFisherySciencesEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180168820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeFisherySciencesEnabled(CCHSPinyinIMEData *this, char a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x800000000LL, a2);
}
