/*
 * XREFs of ?IsDomainTypeOilEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180168010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeOilEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 9) >> 33) & 1LL;
}
