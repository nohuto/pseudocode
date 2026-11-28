/*
 * XREFs of ?IsDomainTypeMathematicsEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801106C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeMathematicsEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 12) & 0x400000000LL) != 0;
}
