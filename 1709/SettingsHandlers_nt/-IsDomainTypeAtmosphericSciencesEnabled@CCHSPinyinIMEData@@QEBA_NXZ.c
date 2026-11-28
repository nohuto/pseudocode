/*
 * XREFs of ?IsDomainTypeAtmosphericSciencesEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180110520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeAtmosphericSciencesEnabled(CCHSPinyinIMEData *this)
{
  return BYTE1(*((_DWORD *)this + 24)) & 1;
}
