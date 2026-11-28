/*
 * XREFs of ?IsDomainTypeElectricalEngineeringEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeElectricalEngineeringEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 18) >> 14) & 1;
}
