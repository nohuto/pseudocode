/*
 * XREFs of ?IsDomainTypeMedicalScienceEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeMedicalScienceEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 11) >> 45) & 1LL;
}
