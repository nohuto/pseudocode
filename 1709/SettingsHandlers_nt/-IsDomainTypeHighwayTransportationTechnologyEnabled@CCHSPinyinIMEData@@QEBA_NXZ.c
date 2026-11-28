/*
 * XREFs of ?IsDomainTypeHighwayTransportationTechnologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801106A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeHighwayTransportationTechnologyEnabled(CCHSPinyinIMEData *this)
{
  return HIWORD(*((_DWORD *)this + 24)) & 1;
}
