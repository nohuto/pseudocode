/*
 * XREFs of ?IsDomainTypePhysiologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801680B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypePhysiologyEnabled(CCHSPinyinIMEData *this)
{
  return *((_DWORD *)this + 18) >> 31;
}
