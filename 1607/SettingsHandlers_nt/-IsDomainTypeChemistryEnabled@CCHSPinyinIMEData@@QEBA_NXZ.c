/*
 * XREFs of ?IsDomainTypeChemistryEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180167CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeChemistryEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 18) >> 21) & 1;
}
