/*
 * XREFs of ?IsDomainTypeChemistryEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180110590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeChemistryEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 24) & 0x200000LL) != 0;
}
