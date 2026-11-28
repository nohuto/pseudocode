/*
 * XREFs of ?IsDomainTypeElectricPowerEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeElectricPowerEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 18) >> 13) & 1;
}
