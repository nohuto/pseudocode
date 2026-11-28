/*
 * XREFs of ?IsDomainTypeElectricalEngineeringEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801105E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeElectricalEngineeringEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 24) & 0x4000LL) != 0;
}
