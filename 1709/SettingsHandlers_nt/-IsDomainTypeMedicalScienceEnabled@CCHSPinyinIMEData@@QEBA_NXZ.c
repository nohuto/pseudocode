/*
 * XREFs of ?IsDomainTypeMedicalScienceEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801106F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeMedicalScienceEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 12) & 0x200000000000LL) != 0;
}
