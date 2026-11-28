/*
 * XREFs of ?IsDomainTypeEmbryologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeEmbryologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 18) >> 30) & 1;
}
