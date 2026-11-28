/*
 * XREFs of ?IsDomainTypeCoalTechnologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801546F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeCoalTechnologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 22) >> 28) & 1;
}
