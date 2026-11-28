/*
 * XREFs of ?IsDomainTypeMathematicsEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeMathematicsEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 9) >> 34) & 1LL;
}
