/*
 * XREFs of ?IsDomainTypeEmbryologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeEmbryologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 22) >> 30) & 1;
}
