/*
 * XREFs of ?IsDomainTypeMicrobiologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeMicrobiologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 11) >> 39) & 1LL;
}
