/*
 * XREFs of ?IsDomainTypeElectronicEngineeringEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801105F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeElectronicEngineeringEnabled(CCHSPinyinIMEData *this)
{
  return *((_BYTE *)this + 96) & 1;
}
