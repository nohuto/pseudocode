/*
 * XREFs of ?IsDomainTypePharmacyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801548C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypePharmacyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 11) >> 43) & 1LL;
}
