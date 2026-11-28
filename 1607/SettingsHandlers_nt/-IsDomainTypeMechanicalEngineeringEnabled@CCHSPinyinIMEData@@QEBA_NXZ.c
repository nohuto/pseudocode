/*
 * XREFs of ?IsDomainTypeMechanicalEngineeringEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeMechanicalEngineeringEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 18) >> 22) & 1;
}
