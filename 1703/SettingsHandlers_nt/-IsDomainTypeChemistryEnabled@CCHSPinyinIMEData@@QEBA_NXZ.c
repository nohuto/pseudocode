/*
 * XREFs of ?IsDomainTypeChemistryEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801546E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeChemistryEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 22) >> 21) & 1;
}
