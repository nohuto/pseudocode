/*
 * XREFs of ?IsDomainTypePharmacyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180110770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypePharmacyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 12) & 0x80000000000LL) != 0;
}
