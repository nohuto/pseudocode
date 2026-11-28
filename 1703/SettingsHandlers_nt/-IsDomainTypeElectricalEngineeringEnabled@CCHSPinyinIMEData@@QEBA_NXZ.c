/*
 * XREFs of ?IsDomainTypeElectricalEngineeringEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeElectricalEngineeringEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 22) >> 14) & 1;
}
