/*
 * XREFs of ?IsDomainTypeForestryEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeForestryEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 22) >> 27) & 1;
}
