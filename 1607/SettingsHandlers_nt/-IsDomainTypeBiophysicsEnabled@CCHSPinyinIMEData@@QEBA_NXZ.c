/*
 * XREFs of ?IsDomainTypeBiophysicsEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeBiophysicsEnabled(CCHSPinyinIMEData *this)
{
  return HIDWORD(*((_QWORD *)this + 9)) & 1;
}
