/*
 * XREFs of ?IsDomainTypeAtmosphericSciencesEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeAtmosphericSciencesEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 18) >> 8) & 1;
}
