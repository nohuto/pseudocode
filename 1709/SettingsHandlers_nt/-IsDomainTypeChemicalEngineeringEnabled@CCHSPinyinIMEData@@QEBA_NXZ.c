/*
 * XREFs of ?IsDomainTypeChemicalEngineeringEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180110580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeChemicalEngineeringEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 24) & 0x100000LL) != 0;
}
