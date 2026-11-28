/*
 * XREFs of ?IsDomainTypeGeneticsEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801547A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeGeneticsEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 11) >> 46) & 1LL;
}
