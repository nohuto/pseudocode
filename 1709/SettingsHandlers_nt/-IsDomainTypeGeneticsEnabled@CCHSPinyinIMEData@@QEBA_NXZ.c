/*
 * XREFs of ?IsDomainTypeGeneticsEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180110650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeGeneticsEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 12) & 0x400000000000LL) != 0;
}
