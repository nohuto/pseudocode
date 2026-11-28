/*
 * XREFs of ?IsDomainTypePhysicsEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801548D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypePhysicsEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 11) >> 40) & 1LL;
}
