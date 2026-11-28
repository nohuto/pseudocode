/*
 * XREFs of ?IsDomainTypeEntomologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180110610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeEntomologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 24) & 0x2000000) != 0LL;
}
