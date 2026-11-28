/*
 * XREFs of ?IsDomainTypeChemicalEngineeringEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801546D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeChemicalEngineeringEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 22) >> 20) & 1;
}
