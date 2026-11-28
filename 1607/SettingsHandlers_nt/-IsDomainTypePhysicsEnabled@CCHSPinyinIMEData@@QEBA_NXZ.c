/*
 * XREFs of ?IsDomainTypePhysicsEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180168090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypePhysicsEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 9) >> 40) & 1LL;
}
