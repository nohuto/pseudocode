/*
 * XREFs of ?IsDomainTypeHighwayTransportationTechnologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801547F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeHighwayTransportationTechnologyEnabled(CCHSPinyinIMEData *this)
{
  return HIWORD(*((_DWORD *)this + 22)) & 1;
}
