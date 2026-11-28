/*
 * XREFs of ?IsDomainTypeEntomologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeEntomologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 22) >> 25) & 1;
}
