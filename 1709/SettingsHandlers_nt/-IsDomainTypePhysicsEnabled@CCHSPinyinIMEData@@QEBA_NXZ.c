/*
 * XREFs of ?IsDomainTypePhysicsEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180110780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypePhysicsEnabled(CCHSPinyinIMEData *this)
{
  return ((unsigned __int16)WORD2(*((_QWORD *)this + 12)) >> 8) & 1;
}
