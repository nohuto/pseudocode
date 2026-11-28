/*
 * XREFs of ?IsDomainTypeMedicalScienceEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeMedicalScienceEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 9) >> 45) & 1LL;
}
