/*
 * XREFs of ?IsDomainTypeZoologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeZoologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 22) >> 15) & 1;
}
