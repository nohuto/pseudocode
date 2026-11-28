/*
 * XREFs of ?IsDomainTypePenologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801548B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypePenologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 11) >> 38) & 1LL;
}
