/*
 * XREFs of ?IsDomainTypePharmacyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180168070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypePharmacyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 9) >> 43) & 1LL;
}
