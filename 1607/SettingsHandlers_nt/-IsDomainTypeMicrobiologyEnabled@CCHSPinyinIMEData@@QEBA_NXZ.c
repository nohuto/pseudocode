/*
 * XREFs of ?IsDomainTypeMicrobiologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeMicrobiologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 9) >> 39) & 1LL;
}
