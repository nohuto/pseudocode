/*
 * XREFs of ?IsDomainTypeOilEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeOilEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 11) >> 33) & 1LL;
}
