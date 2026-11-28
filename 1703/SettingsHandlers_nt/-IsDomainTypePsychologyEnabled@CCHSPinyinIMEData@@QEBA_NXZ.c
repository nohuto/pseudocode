/*
 * XREFs of ?IsDomainTypePsychologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801548F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypePsychologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 11) >> 42) & 1LL;
}
