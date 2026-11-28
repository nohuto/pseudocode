/*
 * XREFs of ?IsDomainTypeHistologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeHistologyEnabled(CCHSPinyinIMEData *this)
{
  return HIWORD(*((_QWORD *)this + 11)) & 1LL;
}
