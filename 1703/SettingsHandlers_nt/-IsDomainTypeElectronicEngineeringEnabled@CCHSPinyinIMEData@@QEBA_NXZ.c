/*
 * XREFs of ?IsDomainTypeElectronicEngineeringEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeElectronicEngineeringEnabled(CCHSPinyinIMEData *this)
{
  return *((_BYTE *)this + 88) & 1;
}
