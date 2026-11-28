/*
 * XREFs of ?IsDomainTypeSailingTechniqueEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsDomainTypeSailingTechniqueEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 22) >> 19) & 1;
}
