/*
 * XREFs of ?IsDomainTypeBiophysicsEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801546B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeBiophysicsEnabled(CCHSPinyinIMEData *this)
{
  return HIDWORD(*((_QWORD *)this + 11)) & 1;
}
