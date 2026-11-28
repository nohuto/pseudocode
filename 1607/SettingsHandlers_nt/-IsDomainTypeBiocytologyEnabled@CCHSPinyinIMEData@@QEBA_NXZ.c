/*
 * XREFs of ?IsDomainTypeBiocytologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeBiocytologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 9) >> 41) & 1LL;
}
