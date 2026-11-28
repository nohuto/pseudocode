/*
 * XREFs of ?IsDomainTypeGeophysicsEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeGeophysicsEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 18) >> 11) & 1;
}
