/*
 * XREFs of ?IsDomainTypeBiocytologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801546A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeBiocytologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 11) >> 41) & 1LL;
}
