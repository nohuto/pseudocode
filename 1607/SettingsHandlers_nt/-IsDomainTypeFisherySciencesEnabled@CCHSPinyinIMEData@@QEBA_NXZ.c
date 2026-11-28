/*
 * XREFs of ?IsDomainTypeFisherySciencesEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeFisherySciencesEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 9) >> 35) & 1LL;
}
