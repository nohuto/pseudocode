/*
 * XREFs of ?IsDomainTypeEntomologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeEntomologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 18) >> 25) & 1;
}
