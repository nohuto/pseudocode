/*
 * XREFs of ?IsDomainTypeGeophysicsEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801547E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeGeophysicsEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 22) >> 11) & 1;
}
