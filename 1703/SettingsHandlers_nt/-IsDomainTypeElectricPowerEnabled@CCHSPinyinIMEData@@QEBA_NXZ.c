/*
 * XREFs of ?IsDomainTypeElectricPowerEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeElectricPowerEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 22) >> 13) & 1;
}
