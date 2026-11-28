/*
 * XREFs of ?IsDomainTypePenologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180168050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypePenologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 9) >> 38) & 1LL;
}
