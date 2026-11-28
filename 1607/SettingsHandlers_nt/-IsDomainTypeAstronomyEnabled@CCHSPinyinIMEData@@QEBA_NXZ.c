/*
 * XREFs of ?IsDomainTypeAstronomyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeAstronomyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 9) >> 36) & 1LL;
}
