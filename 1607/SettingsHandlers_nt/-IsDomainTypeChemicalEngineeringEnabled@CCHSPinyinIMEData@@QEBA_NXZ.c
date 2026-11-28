/*
 * XREFs of ?IsDomainTypeChemicalEngineeringEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeChemicalEngineeringEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 18) >> 20) & 1;
}
