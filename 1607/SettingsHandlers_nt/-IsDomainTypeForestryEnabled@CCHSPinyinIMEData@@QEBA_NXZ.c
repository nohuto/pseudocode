/*
 * XREFs of ?IsDomainTypeForestryEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeForestryEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 18) >> 27) & 1;
}
