/*
 * XREFs of ?IsDomainTypeFisherySciencesEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeFisherySciencesEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 11) >> 35) & 1LL;
}
