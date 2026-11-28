/*
 * XREFs of ?IsDomainTypeGeneticsEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeGeneticsEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 9) >> 46) & 1LL;
}
