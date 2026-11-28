/*
 * XREFs of ?IsDomainTypeAstronomyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeAstronomyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 11) >> 36) & 1LL;
}
