/*
 * XREFs of ?IsDomainTypeMechanicalEngineeringEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeMechanicalEngineeringEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 22) >> 22) & 1;
}
