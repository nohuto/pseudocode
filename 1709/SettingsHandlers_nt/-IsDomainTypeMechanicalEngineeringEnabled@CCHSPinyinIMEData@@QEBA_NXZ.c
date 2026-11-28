/*
 * XREFs of ?IsDomainTypeMechanicalEngineeringEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801106D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeMechanicalEngineeringEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 24) & 0x400000LL) != 0;
}
